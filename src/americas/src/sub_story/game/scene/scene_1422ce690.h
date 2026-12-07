#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6d30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6d30_vtbl { FD_SLOTS_class_1461a6d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6d30_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6d30 \
    uint8_t _pad_0x8[224];
struct class_1461a6d30 { union { struct class_1461a6d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6d30 
#ifdef __cplusplus
int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6d30) == 232, "");

struct class_1461a6d30;

extern const uint8_t g_1461a6d30[];

struct class_1461a6d30 *sub_1422ce690(void);
void sub_1422ce6f0(uint64_t a1, struct class_1461a6d30 *a2);

#ifdef __cplusplus
}
#endif
