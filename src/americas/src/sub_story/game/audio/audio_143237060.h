#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"

#define FD_SLOTS_class_1465af050 FD_SLOTS_class_1465ae2f0 \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_1465af050_vtbl { FD_SLOTS_class_1465af050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af050_vtbl) == 328, "");
#define FD_FIELDS_class_1465af050 FD_FIELDS_class_1465ae2f0
struct class_1465af050 { union { struct class_1465af050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af050 
#ifdef __cplusplus
int8_t vf23(); int8_t vf36(); int8_t vf38(void *a2, void *a3); struct class_1465af050 * ctor(struct s_144181f50_1 *a2); struct class_1465af050 * deleting_dtor(uint64_t a2); struct s_1438209f0_36 * vf40(); uint64_t vf28(); uint64_t vf39(); uint64_t vf39(uint64_t x1); void dtor(uint64_t a2); void sub_144185ea0(); void vf35(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af050) == 1640, "");
#define s_143237060_32 class_146628a10

struct s_144181f50_1;

uint64_t class_1463db100__vf1(uint64_t a1, struct s_144181f50_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
