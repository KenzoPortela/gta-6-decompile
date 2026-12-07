#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda58 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fda58_vtbl { FD_SLOTS_class_1462fda58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda58_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda58 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1462fda58 { union { struct class_1462fda58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda58 
#ifdef __cplusplus
struct class_1462fda58 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda58) == 24, "");

struct class_1462fda58;

extern const uint8_t g_1462fda58[];

struct class_1462fda58 *sub_1428c4610(void);
void sub_1428c4640(uint64_t a1, struct class_1462fda58 *a2);

#ifdef __cplusplus
}
#endif
