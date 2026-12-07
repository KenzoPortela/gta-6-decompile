#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14190fa50.h"

#define FD_SLOTS_class_146301730 FD_SLOTS_class_1463016d0
struct class_146301730_vtbl { FD_SLOTS_class_146301730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301730_vtbl) == 40, "");
#define FD_FIELDS_class_146301730 FD_FIELDS_class_1463016d0 \
    uint8_t _pad_0x6c[52]; \
    uint16_t f0xa0_16; \
    uint8_t _pad_0xa2[6];
struct class_146301730 { union { struct class_146301730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301730 
#ifdef __cplusplus
struct class_146301730 * ctor(); struct class_146301730 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301730) == 168, "");

struct class_146301730;

void sub_142928800(uint64_t a1, struct class_146301730 *a2);

#ifdef __cplusplus
}
#endif
