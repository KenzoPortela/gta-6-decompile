#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d5ac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d5ac0_vtbl { FD_SLOTS_class_1465d5ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5ac0_vtbl) == 48, "");
#define FD_FIELDS_class_1465d5ac0
struct class_1465d5ac0 { union { struct class_1465d5ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5ac0 
#ifdef __cplusplus
struct class_1465caa30 * vf4(struct s_1400095e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5ac0) == 8, "");

struct class_1465d5ac0;

extern const uint8_t g_1465d5ac0[];

struct class_1465d5ac0 *sub_1442ec710(void);

#ifdef __cplusplus
}
#endif
