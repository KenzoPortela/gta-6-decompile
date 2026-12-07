#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655b9f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655b9f0_vtbl { FD_SLOTS_class_14655b9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9f0_vtbl) == 16, "");
#define FD_FIELDS_class_14655b9f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655b9f0 { union { struct class_14655b9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9f0) == 16, "");

struct class_14655b9f0;

extern const uint8_t g_14655b9f0[];

struct class_14655b9f0 *sub_143e32b70(void);
void sub_143e32ba0(uint64_t a1, struct class_14655b9f0 *a2);

#ifdef __cplusplus
}
#endif
