#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"

#define FD_SLOTS_class_14634ce60 FD_SLOTS_class_14634a430
struct class_14634ce60_vtbl { FD_SLOTS_class_14634ce60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce60_vtbl) == 72, "");
#define FD_FIELDS_class_14634ce60 FD_FIELDS_class_14634a430 \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_14634ce60 { union { struct class_14634ce60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ce60 
#ifdef __cplusplus
struct class_14634ce60 * deleting_dtor(uint32_t a2); uint128_t vf1(uint64_t a2, uint128_t a3); uint128_t vf2(uint64_t a2, uint128_t a3); uint128_t vf3(uint64_t a2, uint128_t a3); uint128_t vf4(uint64_t a2, uint128_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ce60) == 80, "");

struct class_14634ce60;


#ifdef __cplusplus
}
#endif
