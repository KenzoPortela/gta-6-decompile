#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c66dc0_32 s_14024a040_34
#define s_144c66dc0_33 s_140060340_1
#define s_144c67240_32 s_144c66dc0_33
#define s_144c66dc0_35 s_14007cb10_16
#define s_144c66f60_32 s_140060340_1
#define s_144c66f60_34 s_14007cb10_16
#define s_144c67240_34 s_14007cb10_16

#define FD_SLOTS_class_146706100 FD_SLOTS_class_1463cd890
struct class_146706100_vtbl { FD_SLOTS_class_146706100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706100_vtbl) == 392, "");
#define FD_FIELDS_class_146706100 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_146706100 { union { struct class_146706100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706100 
#ifdef __cplusplus
int32_t vf14(struct class_1463cd830 *a2); struct class_146706100 * ctor(uint64_t a2); struct class_146706100 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void sub_144c66f50(); void sub_144c67240(); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706100) == 160, "");
struct s_144c66dc0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c66dc0_34) == 16, "");
struct s_144c66f60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c66f60_33) == 16, "");
struct s_144c67240_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c67240_33) == 16, "");
#define s_144c66f60_1 class_1463cd830
#define s_144c67240_0 class_146706100

struct class_146706100;
#define s_140cb5280_1 class_1463cd830
struct class_1463cd830;
#define s_144c66f60_1 class_1463cd830
struct class_1463cd830;

extern const uint8_t g_146706100[];

uint64_t sub_144c66cc0(uint64_t a1);
struct class_146706100 *sub_144c66cf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
