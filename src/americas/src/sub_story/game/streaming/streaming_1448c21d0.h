#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694188 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146694188_vtbl { FD_SLOTS_class_146694188 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694188_vtbl) == 16, "");
#define FD_FIELDS_class_146694188 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146694188 { union { struct class_146694188_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694188 
#ifdef __cplusplus
struct class_146694188 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694188) == 24, "");

struct class_146694188;

extern const uint8_t g_146694188[];

struct class_146694188 *sub_1448c21d0(void);
void sub_1448c2210(uint64_t a1, struct class_146694188 *a2);

#ifdef __cplusplus
}
#endif
