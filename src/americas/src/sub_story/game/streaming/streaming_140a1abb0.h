#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1421484f0.h"
#define s_140a1abb0_1 s_14023f840_40
#define s_140a1aeb0_0 s_14023f840_40

#define FD_SLOTS_class_146711e40 FD_SLOTS_class_146711340
struct class_146711e40_vtbl { FD_SLOTS_class_146711e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146711e40_vtbl) == 392, "");
#define FD_FIELDS_class_146711e40 FD_FIELDS_class_146711340
struct class_146711e40 { union { struct class_146711e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146711e40 
#ifdef __cplusplus
uint64_t vf41(struct s_14023f840_40 *a2, uint32_t a3); void vf40(struct s_14023f840_40 *a2, uint32_t a3); void vf42(struct s_14023f840_40 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146711e40) == 152, "");
struct s_140a1abb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[360];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[12];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1abb0_32) == 464, "");
struct s_140a1abb0_33 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[216];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[4];
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1abb0_33) == 564, "");
struct s_140a1abb0_34 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[216];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[4];
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1abb0_34) == 548, "");
struct s_140a1ad40_0 {
    uint8_t _pad_0x0[1240];
    uint8_t f0x4d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ad40_0) == 1241, "");
struct s_140a1ad60_0 {
    uint8_t _pad_0x0[792];
    uint8_t f0x318_8;
    uint8_t _pad_0x319[103];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ad60_0) == 900, "");
struct s_140a1ad80_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1ad80_32) == 72, "");
#define s_140a1ad80_0 class_146707380

struct class_146711e40;
struct s_14023f840_40;
struct s_140a1ad40_0;
struct s_140a1ad60_0;
struct s_14023f840_40;

extern uint8_t g_148002ee8;

int32_t sub_140a1ad30(void);
int8_t sub_140a1ad40(struct s_140a1ad40_0 *a1, uint8_t a2);
void sub_140a1ad60(struct s_140a1ad60_0 *a1, float a2);
uint64_t sub_140a1ad80(struct class_146711e40 *a1, float a2);
int8_t sub_140a1aea0(void);
int8_t sub_140a1aeb0(struct s_140a1aeb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
