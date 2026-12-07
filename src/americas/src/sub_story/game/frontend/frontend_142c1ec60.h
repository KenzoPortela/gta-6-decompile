#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a518 FD_SLOTS_class_146348810
struct class_14634a518_vtbl { FD_SLOTS_class_14634a518 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a518_vtbl) == 16, "");
#define FD_FIELDS_class_14634a518 FD_FIELDS_class_146348810 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;
struct class_14634a518 { union { struct class_14634a518_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a518 
#ifdef __cplusplus
struct class_14634a518 * ctor(); struct class_14634a518 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a518) == 40, "");

struct class_14634a518;

struct class_14634a518 *sub_142c1ec60(void);

#ifdef __cplusplus
}
#endif
