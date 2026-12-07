#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a6c8 FD_SLOTS_class_146348810
struct class_14634a6c8_vtbl { FD_SLOTS_class_14634a6c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a6c8_vtbl) == 16, "");
#define FD_FIELDS_class_14634a6c8 FD_FIELDS_class_146348810 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint64_t f0x2c_64; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[19]; \
    uint64_t f0x48_64;
struct class_14634a6c8 { union { struct class_14634a6c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a6c8 
#ifdef __cplusplus
struct class_14634a6c8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a6c8) == 80, "");

struct class_14634a6c8;

struct class_14634a6c8 *sub_142c1e0a0(void);

#ifdef __cplusplus
}
#endif
