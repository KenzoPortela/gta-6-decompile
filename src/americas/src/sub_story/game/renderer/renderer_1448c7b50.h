#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693e08 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693e08_vtbl { FD_SLOTS_class_146693e08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693e08_vtbl) == 16, "");
#define FD_FIELDS_class_146693e08 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[1288];
struct class_146693e08 { union { struct class_146693e08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693e08 
#ifdef __cplusplus
struct class_146693e08 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693e08) == 1304, "");

struct class_146693e08;

extern const uint8_t g_146693dd8[];
extern const uint8_t g_146693e08[];

struct class_146693e08 *sub_1448c7b50(void);

#ifdef __cplusplus
}
#endif
