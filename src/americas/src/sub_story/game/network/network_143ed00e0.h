#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_143ecffb0.h"

#define FD_SLOTS_class_14655f5a8 FD_SLOTS_class_14655f598
struct class_14655f5a8_vtbl { FD_SLOTS_class_14655f5a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5a8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f5a8 FD_FIELDS_class_14655f598 \
    uint64_t f0x10_64;
struct class_14655f5a8 { union { struct class_14655f5a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f5a8 
#ifdef __cplusplus
struct class_14655f5a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f5a8) == 24, "");

struct class_14655f5a8;

extern const uint8_t g_14655f5a8[];

struct class_14655f5a8 *sub_143ed00e0(void);
void sub_143ed0110(uint64_t a1, struct class_14655f5a8 *a2);

#ifdef __cplusplus
}
#endif
