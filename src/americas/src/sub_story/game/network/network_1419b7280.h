#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146705380 FD_SLOTS_class_1463cd890
struct class_146705380_vtbl { FD_SLOTS_class_146705380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146705380_vtbl) == 392, "");
#define FD_FIELDS_class_146705380 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_146705380 { union { struct class_146705380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146705380 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_146705380 * ctor(uint64_t a2); uint64_t vf45(); void vf16(); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146705380) == 160, "");

struct class_146705380;

struct class_146705380 *sub_1419b7280(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
