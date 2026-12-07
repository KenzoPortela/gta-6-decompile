#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196680 \
    fn_t vf0; \
    fn_t vf1;
struct class_146196680_vtbl { FD_SLOTS_class_146196680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196680_vtbl) == 16, "");
#define FD_FIELDS_class_146196680 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146196680 { union { struct class_146196680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196680 
#ifdef __cplusplus
struct class_146196680 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196680) == 16, "");

struct class_146196680;

extern const uint8_t g_146196680[];

struct class_146196680 *sub_1414da730(void);

#ifdef __cplusplus
}
#endif
