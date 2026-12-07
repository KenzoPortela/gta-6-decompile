#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146717a40 FD_SLOTS_class_1463cd890
struct class_146717a40_vtbl { FD_SLOTS_class_146717a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146717a40_vtbl) == 392, "");
#define FD_FIELDS_class_146717a40 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint8_t f0xc8_8; \
    uint8_t _pad_0xc9[7];
struct class_146717a40 { union { struct class_146717a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146717a40 
#ifdef __cplusplus
int32_t vf15(); struct class_146717a40 * deleting_dtor(uint32_t a2); uint64_t vf44(); void sub_144c39440(); void sub_144c39610(); void vf37(); void vf38(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146717a40) == 208, "");
struct s_1448905e0_0 {
    uint8_t _pad_0x0[1016];
    uint32_t f0x3f8_32;
    uint32_t f0x3fc_32;
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448905e0_0) == 1032, "");

struct class_146717a40;
struct s_1448905e0_0;

void sub_1448905e0(struct s_1448905e0_0 *a1, struct class_146717a40 *a2);

#ifdef __cplusplus
}
#endif
