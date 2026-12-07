#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c87f0_1 s_140145b90_0
#define s_1425c8890_32 s_14000cce0_40
#define s_1425c88b0_32 s_14000cce0_39
#define s_1425c88d0_32 s_1400032a0_0
#define s_1425c8920_32 s_1402871a0_32
#define s_1425c8a30_1 s_1413ca230_32
#define s_1425c8b90_32 s_1400065c0_32

#define FD_SLOTS_class_146202de0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146202de0_vtbl { FD_SLOTS_class_146202de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202de0_vtbl) == 64, "");
#define FD_FIELDS_class_146202de0 \
    uint64_t f0x8_64;
struct class_146202de0 { union { struct class_146202de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202de0 
#ifdef __cplusplus
int32_t vf3(); int32_t vf4(); int32_t vf6(float a2, float a3, float a4, uint32_t a5, uint8_t a6, uint8_t a7, uint32_t a8); int8_t vf7(struct s_1413ca230_32 *a2); struct class_146202de0 * vf0(uint32_t a2); void * vf5(void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202de0) == 16, "");

struct class_146202da0;
struct class_146202de0;
struct s_140145b90_0;
struct s_1413ca230_32;

void sub_1425c87f0(uint64_t a1, struct s_1425c87f0_1 *a2);
void *sub_1425c8e70(uint32_t a1);
void sub_1425c8ee0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
