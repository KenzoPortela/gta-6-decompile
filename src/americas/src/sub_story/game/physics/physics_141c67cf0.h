#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#define s_141c67cf0_3 s_14002dec0_36

#define FD_SLOTS_class_14654cb00 FD_SLOTS_class_14654d6e0
struct class_14654cb00_vtbl { FD_SLOTS_class_14654cb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cb00_vtbl) == 240, "");
#define FD_FIELDS_class_14654cb00 FD_FIELDS_class_14654d6e0 \
    uint8_t _pad_0x2951[7]; \
    uint64_t f0x2958_64;
struct class_14654cb00 { union { struct class_14654cb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cb00 
#ifdef __cplusplus
struct class_14654cb00 * ctor(); struct class_14654cb00 * deleting_dtor(uint32_t a2); uint64_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cb00) == 10592, "");
#define s_141c67cf0_0 class_14654cb00

#define s_141c67cf0_0 class_14654cb00
struct class_14654cb00;
struct s_14002dec0_36;

int8_t sub_141c67cf0(struct s_141c67cf0_0 *a1, uint32_t a2, uint32_t a3, struct s_141c67cf0_3 *a4);

#ifdef __cplusplus
}
#endif
