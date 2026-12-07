#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab0690_1 s_1401807d0_0
#define s_141ab0790_0 s_1401807d0_0
#define s_141ab0950_2 s_1401807d0_0
#define s_141ab0690_32 s_140005a50_0
#define s_141ab0810_2 s_14001b020_1

#define FD_SLOTS_class_1462037d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1462037d0_vtbl { FD_SLOTS_class_1462037d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462037d0_vtbl) == 104, "");
#define FD_FIELDS_class_1462037d0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[16]; \
    uint32_t f0x54_32; \
    uint8_t _pad_0x58[40]; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[16]; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[256]; \
    uint32_t f0x1a8_32; \
    union { uint32_t f0x1ac_32; float f0x1ac_f32; }; \
    uint32_t f0x1b0_32;
struct class_1462037d0 { union { struct class_1462037d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462037d0 
#ifdef __cplusplus
int32_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_1462037d0 * ctor(uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12); struct class_1462037d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462037d0) == 436, "");
struct s_141ab0790_32 {
    uint8_t _pad_0x0[660];
    uint32_t f0x294_32;
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab0790_32) == 672, "");
struct s_141ab0950_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab0950_32) == 32, "");
#define s_141ab0690_0 class_1463f1b30

#define s_141ab0690_0 class_1463f1b30
struct class_1463f1b30;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_143307e50_0;

extern uint64_t g_148568700;
extern uint32_t g_148568708;

void sub_141ab0690(struct s_141ab0690_0 *a1, struct s_141ab0690_1 *a2, uint8_t a3);
uint64_t sub_141ab0790(struct s_141ab0790_0 *a1);
int32_t sub_141ab0810(uint32_t a1, struct s_143307e50_0 *a2, struct s_141ab0810_2 *a3);
void sub_141ab0880(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10);
void *sub_141ab0950(void *a1, uint32_t a2, struct s_141ab0950_2 *a3);

#ifdef __cplusplus
}
#endif
