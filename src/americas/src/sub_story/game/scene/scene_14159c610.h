#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e7f20 FD_SLOTS_class_1465e7f00
struct class_1465e7f20_vtbl { FD_SLOTS_class_1465e7f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7f20_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7f20 FD_FIELDS_class_1465e7f00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7f20 { union { struct class_1465e7f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7f20 
#ifdef __cplusplus
struct class_1465e7f20 * ctor(); struct class_1465e7f20 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7f20) == 64, "");

struct class_1465e7f20;
struct s_1400525e0_35;

uint64_t sub_14159c650(struct s_1440ab850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
