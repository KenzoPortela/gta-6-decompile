#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a9080 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_1461a9080_vtbl { FD_SLOTS_class_1461a9080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9080_vtbl) == 16, "");
#define FD_FIELDS_class_1461a9080 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[2];
struct class_1461a9080 { union { struct class_1461a9080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9080 
#ifdef __cplusplus
struct class_1461a9080 * ctor(); struct class_1461a9080 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9080) == 32, "");

struct class_1461a9080;

extern const uint8_t g_1461a9080[];

struct class_1461a9080 *sub_14176afc0(void);

#ifdef __cplusplus
}
#endif
