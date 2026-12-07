#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488a90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146488a90_vtbl { FD_SLOTS_class_146488a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488a90_vtbl) == 72, "");
#define FD_FIELDS_class_146488a90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146488a90 { union { struct class_146488a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488a90 
#ifdef __cplusplus
struct class_146488a90 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_1400704c0_1 *a3); void vf4(struct s_1400704c0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488a90) == 24, "");

struct class_146488a90;

extern const uint8_t g_146488a90[];

struct class_146488a90 *sub_14203efa0(void);

#ifdef __cplusplus
}
#endif
