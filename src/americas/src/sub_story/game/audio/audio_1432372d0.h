#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"

#define FD_SLOTS_class_1465aec90 FD_SLOTS_class_1465ae2f0 \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_1465aec90_vtbl { FD_SLOTS_class_1465aec90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aec90_vtbl) == 328, "");
#define FD_FIELDS_class_1465aec90 FD_FIELDS_class_1465ae2f0
struct class_1465aec90 { union { struct class_1465aec90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aec90 
#ifdef __cplusplus
int32_t vf40(void *a2, void *a3); int8_t vf23(); int8_t vf36(); int8_t vf39(); struct class_1465aec90 * ctor(struct s_144176310_1 *a2); struct class_1465aec90 * deleting_dtor(uint64_t a2); struct s_143202bc0_0 * vf38(); uint64_t vf28(); void dtor(uint64_t a2); void vf11(struct s_1400016d0_33 *a2); void vf35(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aec90) == 1640, "");
#define s_1432372d0_32 class_146628a10

struct s_144176310_1;

uint64_t class_1463db0a0__vf1(uint64_t a1, struct s_144176310_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
