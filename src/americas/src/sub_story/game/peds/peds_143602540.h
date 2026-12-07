#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_143602970_33 s_143064290_0
#define s_143602970_34 s_143064290_1
#define s_143602900_32 s_143602790_32
#define s_143602790_33 s_1400763f0_34
#define s_143602790_34 s_140001440_32
#define s_143602900_34 s_143602790_34
#define s_143602900_33 s_1400763f0_34

#define FD_SLOTS_class_1464788d0 FD_SLOTS_class_14647da00
struct class_1464788d0_vtbl { FD_SLOTS_class_1464788d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464788d0_vtbl) == 104, "");
#define FD_FIELDS_class_1464788d0 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;  \
    uint8_t f0x38_8;
struct class_1464788d0 { union { struct class_1464788d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464788d0 
#ifdef __cplusplus
struct class_1464788d0 * ctor(struct class_14647a5d0 *a2, void *a3); struct class_1464788d0 * vf3(uint32_t a2); uint64_t vf12(); void * vf8(); void ctor_2(); void sub_143602790();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464788d0) == 57, "");
struct s_143602790_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602790_32) == 24, "");
struct s_1436028c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436028c0_32) == 297, "");
struct s_143602970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602970_0) == 56, "");
struct s_143602970_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[52];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[288];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[237];
    uint8_t f0x325_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602970_32) == 806, "");
#define s_143602880_0 class_1464788d0
#define s_143602900_0 class_1464788d0
#define s_143602540_32 class_146628a10
#define s_1436026c0_32 class_146628a10

struct class_1464788d0;
struct class_14647a5d0;
struct s_143602970_0;

extern const uint8_t g_1464788d0[];
extern uint32_t g_148ef97a8;

int8_t class_14647a5d0__vf5(uint64_t a1, uint32_t a2);
void *class_14647a5d0__vf6(uint64_t a1, void *a2);
void *sub_143602630(uint64_t a1, void *a2);
int8_t class_1464788d0__vf0(uint64_t a1, uint32_t a2);
void *class_1464788d0__vf1(uint64_t a1, void *a2);
void *sub_1436026b0(uint64_t a1, void *a2);
void *sub_143602880(struct class_1464788d0 *a1);
int8_t sub_1436028c0(void *a1);
void *sub_143602900(struct class_1464788d0 *a1);
int8_t sub_143602970(struct s_143602970_0 *a1);

#ifdef __cplusplus
}
#endif
