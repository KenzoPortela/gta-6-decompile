#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a5a390.h"

#define FD_SLOTS_class_1461b1bb0 FD_SLOTS_class_1461ae4f0
struct class_1461b1bb0_vtbl { FD_SLOTS_class_1461b1bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1bb0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b1bb0 FD_FIELDS_class_1461ae4f0 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1461b1bb0 { union { struct class_1461b1bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1bb0 
#ifdef __cplusplus
int32_t vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); uint64_t vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1bb0) == 64, "");

struct class_1461b1bb0;

extern const uint8_t g_1461b1bb0[];

void sub_1422e60f0(uint64_t a1, struct class_1461b1bb0 *a2);

#ifdef __cplusplus
}
#endif
