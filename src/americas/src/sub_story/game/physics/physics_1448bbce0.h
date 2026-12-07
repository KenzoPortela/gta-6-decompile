#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146692938 \
    fn_t vf0; \
    fn_t vf1;
struct class_146692938_vtbl { FD_SLOTS_class_146692938 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692938_vtbl) == 16, "");
#define FD_FIELDS_class_146692938 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146692938 { union { struct class_146692938_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692938 
#ifdef __cplusplus
struct class_146692938 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692938) == 24, "");

struct class_146692938;

extern const uint8_t g_146692938[];

struct class_146692938 *sub_1448bbce0(void);
void sub_1448bbd10(uint64_t a1, struct class_146692938 *a2);

#ifdef __cplusplus
}
#endif
