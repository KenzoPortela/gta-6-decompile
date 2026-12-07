#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a4e8 FD_SLOTS_class_146348810
struct class_14634a4e8_vtbl { FD_SLOTS_class_14634a4e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4e8_vtbl) == 16, "");
#define FD_FIELDS_class_14634a4e8 FD_FIELDS_class_146348810 \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14634a4e8 { union { struct class_14634a4e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a4e8 
#ifdef __cplusplus
struct class_14634a4e8 * ctor(); struct class_14634a4e8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4e8) == 32, "");

struct class_14634a4e8;

struct class_14634a4e8 *sub_142c1f040(void);

#ifdef __cplusplus
}
#endif
