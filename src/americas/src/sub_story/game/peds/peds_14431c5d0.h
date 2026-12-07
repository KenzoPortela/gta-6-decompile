#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431c980_34 s_1400016d0_33
#define s_14431c980_37 s_140212fd0_33
#define s_14431c980_32 s_140214df0_32
#define s_14431c800_16 s_1400535c0_34
#define s_14431c800_32 s_140001440_32
#define s_14431c870_32 s_140001440_32
#define s_14431c8c0_32 s_140213530_1
#define s_14431c970_1 s_1403b6c00_1
#define s_14431c980_33 s_140001440_32
#define s_14431c980_35 s_140a6eb60_34
#define s_14431c980_36 s_140001440_34
#define s_14431c980_38 s_140459560_33
#define s_14431cb40_0 s_14012fcd0_2
#define s_144d9e2f0_0 s_1400525e0_35

#define FD_SLOTS_class_1465c5920 FD_SLOTS_class_14647da00
struct class_1465c5920_vtbl { FD_SLOTS_class_1465c5920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5920_vtbl) == 104, "");
#define FD_FIELDS_class_1465c5920 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[24]; \
    uint8_t f0x48_8;
struct class_1465c5920 { union { struct class_1465c5920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5920 
#ifdef __cplusplus
struct class_1465c5920 * ctor(struct class_1465d3580 *a2, void *a3); struct class_1465c5920 * vf3(uint32_t a2); struct s_1400535c0_34 * vf8(); void ctor_2(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5920) == 73, "");
struct s_14431c980_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431c980_0) == 73, "");
#define s_14431c8c0_0 class_1465c5920
#define s_14431c5d0_32 class_146628a10
#define s_14431c730_32 class_146628a10

struct class_1465c5920;
struct class_1465d3580;
struct s_1400535c0_34;
#define s_14431c8c0_0 class_1465c5920
struct class_1465c5920;
struct s_1403b6c00_1;
struct s_14431c980_0;
struct s_14012fcd0_2;
struct s_1400525e0_35;

extern const uint8_t g_1465c5920[];

int8_t class_1465d3580__vf5(uint64_t a1, uint32_t a2);
void *class_1465d3580__vf6(uint64_t a1, void *a2);
int8_t class_1465c5920__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5920__vf1(uint64_t a1, void *a2);
void sub_14431c8c0(struct s_14431c8c0_0 *a1);
void sub_14431c970(struct s_14431c980_0 *a1, struct s_14431c970_1 *a2);
void sub_14431c980(struct s_14431c980_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3);
int32_t sub_14431cb40(struct s_14431cb40_0 *a1);

#ifdef __cplusplus
}
#endif
