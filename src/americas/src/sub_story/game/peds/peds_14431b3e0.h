#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431b620_33 s_1400016d0_33
#define s_14431bdf0_33 s_1400016d0_33
#define s_14431b620_36 s_140212fd0_33
#define s_14431b620_32 s_140214df0_32
#define s_14431b9a0_32 s_142c3e400_36
#define s_14431c210_1 s_142c89b30_0
#define s_14431b9a0_0 s_1431bf3d0_33
#define s_14431b620_34 s_140a6eb60_34
#define s_14431b620_35 s_140001440_34
#define s_14431b620_37 s_140459560_33
#define s_14431b7b0_16 s_1400535c0_34
#define s_14431b800_32 s_140213530_1
#define s_14431bd20_0 s_14431bad0_0
#define s_14431bad0_33 s_140241f40_2
#define s_14431bad0_34 s_141cffef0_33
#define s_14431bad0_35 s_140014650_34
#define s_14431bd20_32 s_141cffef0_33
#define s_14431bd20_33 s_140001440_32
#define s_14431bd20_34 s_140b2ce50_33
#define s_14431bdf0_32 s_14005bce0_47
#define s_14431bdf0_35 s_140a6eb60_34
#define s_14431bdf0_36 s_140002320_36
#define s_14431bdf0_37 s_140014650_34
#define s_14431bdf0_38 s_1400019e0_34
#define s_14431bdf0_39 s_1400019e0_34
#define s_14431c160_0 s_140005030_32
#define s_14431c160_32 s_140001440_34
#define s_14431c160_33 s_140001440_34
#define s_14431c210_32 s_140026270_2
#define s_14431c210_33 s_140214180_32
#define s_14431c210_36 s_1400189b0_35
#define s_1431bf3d0_33 s_140001440_32
#define s_142c89b30_0 s_141554890_39

#define FD_SLOTS_class_1465c5990 FD_SLOTS_class_14647da00
struct class_1465c5990_vtbl { FD_SLOTS_class_1465c5990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5990_vtbl) == 104, "");
#define FD_FIELDS_class_1465c5990 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;  \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[3]; \
    uint32_t f0x3c_32;
struct class_1465c5990 { union { struct class_1465c5990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5990 
#ifdef __cplusplus
struct class_1465c5990 * ctor(struct class_1465d35d0 *a2, void *a3); struct class_1465c5990 * vf3(uint32_t a2); struct s_1400535c0_34 * vf8(); uint64_t vf6(); void ctor_2(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5990) == 64, "");
struct s_14431b9a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431b9a0_1) == 16, "");
struct s_14431bad0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431bad0_0) == 64, "");
struct s_14431bad0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431bad0_32) == 20, "");
struct s_14431c210_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431c210_35) == 32, "");
#define s_14431bdf0_34 class_14655f2f0
#define s_14431b800_0 class_1465c5990
#define s_14431b3e0_32 class_146628a10
#define s_14431b550_32 class_146628a10
#define s_14431c210_34 class_146628a10
#define s_14431bdf0_0 class_1466cb1e0

struct class_1465c5990;
struct class_1465d35d0;
struct s_1400535c0_34;
#define s_14431b800_0 class_1465c5990
struct class_1465c5990;
struct s_140001440_32;
struct s_14431b9a0_1;
struct s_14431bad0_0;
struct s_14431bad0_0;
#define s_14431bdf0_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_140005030_32;
struct s_141554890_39;

extern const uint8_t g_1465c5990[];
extern uint32_t g_149aa28f0;
extern uint32_t g_149aa28f4;
extern uint32_t g_149aa28f8;
extern uint8_t g_149aa2904;
extern uint8_t g_149aa29c1;

int8_t class_1465d35d0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d35d0__vf6(uint64_t a1, void *a2);
int8_t class_1465c5990__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5990__vf1(uint64_t a1, void *a2);
void sub_14431b800(struct s_14431b800_0 *a1);
int8_t sub_14431b9a0(struct s_14431b9a0_0 *a1, struct s_14431b9a0_1 *a2);
uint64_t sub_14431bab0(struct s_14431bd20_0 *a1);
int32_t sub_14431bad0(struct s_14431bad0_0 *a1);
void sub_14431bd20(struct s_14431bd20_0 *a1);
int32_t sub_14431bdf0(struct s_14431bdf0_0 *a1);
void sub_14431c160(struct s_14431c160_0 *a1);
void *sub_14431c210(void *a1, struct s_14431c210_1 *a2);

#ifdef __cplusplus
}
#endif
