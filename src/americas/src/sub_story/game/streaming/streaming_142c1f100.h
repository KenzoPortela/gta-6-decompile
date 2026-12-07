#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a4d8 FD_SLOTS_class_146348810
struct class_14634a4d8_vtbl { FD_SLOTS_class_14634a4d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4d8_vtbl) == 16, "");
#define FD_FIELDS_class_14634a4d8 FD_FIELDS_class_146348810 \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[68]; \
    uint8_t f0x5c_8; \
    uint8_t _pad_0x5d[83]; \
    uint64_t f0xb0_64;
struct class_14634a4d8 { union { struct class_14634a4d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a4d8 
#ifdef __cplusplus
struct class_14634a4d8 * ctor(); struct class_14634a4d8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4d8) == 184, "");

struct class_14634a4d8;

struct class_14634a4d8 *sub_142c1f100(void);

#ifdef __cplusplus
}
#endif
