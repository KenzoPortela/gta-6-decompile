#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c76030_33 s_1400016d0_33
#define s_144c76030_32 s_140001440_32
#define s_144c76030_34 s_1400525e0_33
#define s_144c760b0_32 s_140001440_32
#define s_144c760b0_33 s_14003d350_38
#define s_144c760b0_35 s_1400019e0_34
#define s_144c760b0_36 s_1400019e0_34
#define s_144c762b0_32 s_140001440_32
#define s_144c762b0_33 s_140150220_38

#define FD_SLOTS_class_146703c80 FD_SLOTS_class_1463cd890
struct class_146703c80_vtbl { FD_SLOTS_class_146703c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703c80_vtbl) == 392, "");
#define FD_FIELDS_class_146703c80 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_146703c80 { union { struct class_146703c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703c80 
#ifdef __cplusplus
struct class_146703c80 * ctor(uint64_t a2); struct class_146703c80 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703c80) == 200, "");
struct s_144c760b0_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c760b0_34) == 124, "");

struct class_146703c80;

extern const uint8_t g_146703c80[];

uint64_t sub_144c75ef0(uint64_t a1);
struct class_146703c80 *sub_144c75f20(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
