#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

#define FD_SLOTS_class_1466c84f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466c84f0_vtbl { FD_SLOTS_class_1466c84f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c84f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466c84f0 FD_FIELDS_class_1465adf70
struct class_1466c84f0 { union { struct class_1466c84f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c84f0 
#ifdef __cplusplus
struct class_1466c84f0 * ctor(struct s_140f31930_1 *a2); struct class_1466c84f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c84f0) == 1640, "");
#define s_143237710_32 class_146628a10

struct s_140f31930_1;

uint64_t class_1463dafc0__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
