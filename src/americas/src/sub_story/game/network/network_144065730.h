#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"

#define FD_SLOTS_class_1465a0700 FD_SLOTS_class_1465a1bc0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465a0700_vtbl { FD_SLOTS_class_1465a0700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0700_vtbl) == 56, "");
#define FD_FIELDS_class_1465a0700 FD_FIELDS_class_1465a1bc0
struct class_1465a0700 { union { struct class_1465a0700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a0700 
#ifdef __cplusplus
int32_t vf2(uint64_t a2); int32_t vf3(struct s_145ab73e0_1 *a2); int32_t vf4(struct s_145ab73e0_1 *a2, uint64_t a3); int32_t vf6(void *a2); struct class_1465a0700 * ctor(uint64_t a2, void *a3); void vf1(); void vf5(uint64_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a0700) == 72, "");

struct class_1465a0700;

struct class_1465a0700 *sub_144065730(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
