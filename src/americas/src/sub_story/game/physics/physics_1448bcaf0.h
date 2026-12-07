#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146692728 \
    fn_t vf0; \
    fn_t vf1;
struct class_146692728_vtbl { FD_SLOTS_class_146692728 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692728_vtbl) == 16, "");
#define FD_FIELDS_class_146692728 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146692728 { union { struct class_146692728_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692728 
#ifdef __cplusplus
struct class_146692728 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692728) == 16, "");

struct class_146692728;

extern const uint8_t g_146692728[];

struct class_146692728 *sub_1448bcaf0(void);
void sub_1448bcb20(uint64_t a1, struct class_146692728 *a2);

#ifdef __cplusplus
}
#endif
