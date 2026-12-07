#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_143ecffb0.h"

#define FD_SLOTS_class_14655f5b8 FD_SLOTS_class_14655f598
struct class_14655f5b8_vtbl { FD_SLOTS_class_14655f5b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5b8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f5b8 FD_FIELDS_class_14655f598 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14655f5b8 { union { struct class_14655f5b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f5b8 
#ifdef __cplusplus
struct class_14655f5b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5b8) == 24, "");

struct class_14655f5b8;

extern const uint8_t g_14655f5b8[];

struct class_14655f5b8 *sub_143ed0060(void);
void sub_143ed0090(uint64_t a1, struct class_14655f5b8 *a2);

#ifdef __cplusplus
}
#endif
