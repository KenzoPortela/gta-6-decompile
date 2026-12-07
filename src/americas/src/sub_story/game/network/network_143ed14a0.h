#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_143ed13f0.h"

#define FD_SLOTS_class_14655f3d0 FD_SLOTS_class_14655f3c0
struct class_14655f3d0_vtbl { FD_SLOTS_class_14655f3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3d0_vtbl) == 16, "");
#define FD_FIELDS_class_14655f3d0 FD_FIELDS_class_14655f3c0 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14655f3d0 { union { struct class_14655f3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f3d0 
#ifdef __cplusplus
struct class_14655f3d0 * ctor(); struct class_14655f3d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3d0) == 40, "");

struct class_14655f3d0;

extern const uint8_t g_14655f3d0[];

struct class_14655f3d0 *sub_143ed14a0(void);
void sub_143ed14d0(uint64_t a1, struct class_14655f3d0 *a2);

#ifdef __cplusplus
}
#endif
