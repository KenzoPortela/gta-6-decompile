#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_14634b030 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634b030 { union { struct class_14634b030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634b030 
#ifdef __cplusplus
struct class_14634b030 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634b030) == 16, "");

struct class_14634b030;

extern const uint8_t g_14634b030[];

struct class_14634b030 *sub_142c1db10(void);
void sub_142c1db40(uint64_t a1, struct class_14634b030 *a2);

#ifdef __cplusplus
}
#endif
