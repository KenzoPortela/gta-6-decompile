#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d34d20_0 s_1401516f0_0

#define FD_SLOTS_class_1465646b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465646b0_vtbl { FD_SLOTS_class_1465646b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465646b0_vtbl) == 32, "");
#define FD_FIELDS_class_1465646b0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32;
struct class_1465646b0 { union { struct class_1465646b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465646b0 
#ifdef __cplusplus
struct class_1465646b0 * vf0(uint32_t a2); uint64_t sub_140f58d50(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465646b0) == 44, "");
#define s_140d34d20_1 class_1465646b0

struct class_1465646b0;
struct s_1401516f0_0;
#define s_140d34d20_1 class_1465646b0
struct class_1465646b0;

uint64_t sub_140d34d20(struct s_140d34d20_0 *a1, struct s_140d34d20_1 *a2);

#ifdef __cplusplus
}
#endif
