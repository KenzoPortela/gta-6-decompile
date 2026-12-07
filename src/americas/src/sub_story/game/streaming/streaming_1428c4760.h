#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda28 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fda28_vtbl { FD_SLOTS_class_1462fda28 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda28_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda28 \
    uint64_t f0x8_64; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1462fda28 { union { struct class_1462fda28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda28 
#ifdef __cplusplus
struct class_1462fda28 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda28) == 24, "");

struct class_1462fda28;

extern const uint8_t g_1462fda28[];

struct class_1462fda28 *sub_1428c4760(void);
void sub_1428c4790(uint64_t a1, struct class_1462fda28 *a2);

#ifdef __cplusplus
}
#endif
