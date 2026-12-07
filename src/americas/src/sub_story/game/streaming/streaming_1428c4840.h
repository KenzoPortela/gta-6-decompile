#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda08 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fda08_vtbl { FD_SLOTS_class_1462fda08 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda08_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda08 \
    uint8_t _pad_0x8[16];
struct class_1462fda08 { union { struct class_1462fda08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda08 
#ifdef __cplusplus
struct class_1462fda08 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda08) == 24, "");

struct class_1462fda08;

extern const uint8_t g_1462fda08[];

struct class_1462fda08 *sub_1428c4840(void);
void sub_1428c4870(uint64_t a1, struct class_1462fda08 *a2);

#ifdef __cplusplus
}
#endif
