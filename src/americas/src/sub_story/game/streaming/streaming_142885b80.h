#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbd30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbd30_vtbl { FD_SLOTS_class_1462fbd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbd30_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbd30 \
    uint8_t _pad_0x8[1032];
struct class_1462fbd30 { union { struct class_1462fbd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbd30 
#ifdef __cplusplus
int32_t vf2(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbd30) == 1040, "");

struct class_1462fbd30;

extern const uint8_t g_1462fbd30[];

struct class_1462fbd30 *sub_142885b80(void);

#ifdef __cplusplus
}
#endif
