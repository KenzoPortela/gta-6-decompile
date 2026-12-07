#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa40.h"

#define FD_SLOTS_class_14647b1f0 FD_SLOTS_class_14647aa60
struct class_14647b1f0_vtbl { FD_SLOTS_class_14647b1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1f0_vtbl) == 24, "");
#define FD_FIELDS_class_14647b1f0 FD_FIELDS_class_14647aa60 \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[16]; \
    uint64_t f0xbc_64; \
    uint8_t _pad_0xc4[16]; \
    uint64_t f0xd4_64; \
    uint64_t f0xdc_64; \
    uint32_t f0xe4_32; \
    uint8_t _pad_0xe8[8];
struct class_14647b1f0 { union { struct class_14647b1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b1f0 
#ifdef __cplusplus
struct class_14647b1f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b1f0) == 240, "");

struct class_14647b1f0;

struct class_14647b1f0 *sub_1416cfa10(void);

#ifdef __cplusplus
}
#endif
