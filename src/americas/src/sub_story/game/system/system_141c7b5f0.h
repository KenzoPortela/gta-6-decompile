#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

#define FD_SLOTS_class_1465e9160 FD_SLOTS_class_1465eaa20
struct class_1465e9160_vtbl { FD_SLOTS_class_1465e9160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9160_vtbl) == 24, "");
#define FD_FIELDS_class_1465e9160 FD_FIELDS_class_1465eaa20 \
    uint8_t _pad_0x70[256];
struct class_1465e9160 { union { struct class_1465e9160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e9160 
#ifdef __cplusplus
struct class_1465e9160 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e9160) == 368, "");

struct class_1465e9160;

extern const uint8_t g_1465e9160[];
extern const uint8_t g_146723b00[];


#ifdef __cplusplus
}
#endif
