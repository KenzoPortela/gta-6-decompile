#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_141607cd0_34 s_140280e60_34
#define s_141607b10_0 s_1416076b0_0
#define s_1416076b0_32 s_140001440_34
#define s_141607830_1 s_1410d43b0_32
#define s_141607830_32 s_140001440_34
#define s_141607830_35 s_1400eedf0_33
#define s_141607cd0_32 s_140001440_34
#define s_141607cd0_33 s_140500370_32

#define FD_SLOTS_class_146205370 FD_SLOTS_class_1465f6400
struct class_146205370_vtbl { FD_SLOTS_class_146205370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205370_vtbl) == 40, "");
#define FD_FIELDS_class_146205370 FD_FIELDS_class_1465f6400
struct class_146205370 { union { struct class_146205370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205370 
#ifdef __cplusplus
int32_t vf3(int32_t a2, uint32_t a3); struct class_146205370 * deleting_dtor(uint32_t a2); struct class_146205370 * deleting_dtor_2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205370) == 3888, "");
struct s_1416076b0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[196];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416076b0_0) == 264, "");
struct s_141607830_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[196];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607830_0) == 264, "");
struct s_141607830_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607830_33) == 5048, "");
struct s_141607830_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8220];
    uint32_t f0x2034_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607830_34) == 8248, "");
struct s_141607cd0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607cd0_1) == 21, "");

struct class_146205370;
struct s_1410d43b0_32;
struct s_141607cd0_1;

void sub_1416076b0(struct class_146205370 *a1);
void sub_141607830(struct class_146205370 *a1, struct s_141607830_1 *a2);
int32_t sub_141607a10(uint32_t a1, void *a2, void *a3);
void sub_141607b10(struct class_146205370 *a1);
int8_t sub_141607c60(uint8_t a1);
void sub_141607cd0(void *a1, struct s_141607cd0_1 *a2);

#ifdef __cplusplus
}
#endif
