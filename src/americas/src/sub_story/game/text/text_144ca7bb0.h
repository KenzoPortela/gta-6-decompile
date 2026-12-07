#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671df58 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671df58_vtbl { FD_SLOTS_class_14671df58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671df58_vtbl) == 16, "");
#define FD_FIELDS_class_14671df58 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14671df58 { union { struct class_14671df58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671df58 
#ifdef __cplusplus
struct class_14671df58 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671df58) == 24, "");

struct class_14671df58;

extern const uint8_t g_14671df58[];

struct class_14671df58 *sub_144ca7bb0(void);
void sub_144ca7be0(uint64_t a1, struct class_14671df58 *a2);

#ifdef __cplusplus
}
#endif
