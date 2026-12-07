#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#define s_141cf8bd0_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

#define FD_SLOTS_class_14654f330 FD_SLOTS_class_14654d990
struct class_14654f330_vtbl { FD_SLOTS_class_14654f330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654f330_vtbl) == 160, "");
#define FD_FIELDS_class_14654f330 FD_FIELDS_class_14654d990 \
    uint8_t _pad_0x1b0[64]; \
    uint32_t f0x1f0_32; \
    uint8_t f0x1f4_8;
struct class_14654f330 { union { struct class_14654f330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654f330 
#ifdef __cplusplus
int8_t vf18(); struct class_14654f330 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654f330) == 501, "");

struct s_14007c4d0_32;

extern const uint8_t g_14654f330[];

void sub_141cf8bd0(void *a1, struct s_141cf8bd0_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
