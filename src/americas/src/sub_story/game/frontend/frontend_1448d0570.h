#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e230_vtbl { FD_SLOTS_class_14668e230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e230_vtbl) == 24, "");
#define FD_FIELDS_class_14668e230 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6];
struct class_14668e230 { union { struct class_14668e230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e230 
#ifdef __cplusplus
struct class_14668e230 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e230) == 16, "");

struct class_14668e230;

extern const uint8_t g_14668e230[];

struct class_14668e230 *sub_1448d0570(void);
void sub_1448d05a0(uint64_t a1, struct class_14668e230 *a2);

#ifdef __cplusplus
}
#endif
