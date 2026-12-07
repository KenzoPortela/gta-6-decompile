#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c6f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c6f0_vtbl { FD_SLOTS_class_14634c6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c6f0_vtbl) == 48, "");
#define FD_FIELDS_class_14634c6f0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_14634c6f0 { union { struct class_14634c6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c6f0 
#ifdef __cplusplus
int8_t vf4(struct s_142c2ae80_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c6f0) == 16, "");

struct class_14634c6f0;

extern const uint8_t g_14634c6f0[];

struct class_14634c6f0 *sub_141fd05f0(void);

#ifdef __cplusplus
}
#endif
