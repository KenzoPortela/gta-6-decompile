#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146716910 FD_SLOTS_class_1463cd890
struct class_146716910_vtbl { FD_SLOTS_class_146716910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146716910_vtbl) == 392, "");
#define FD_FIELDS_class_146716910 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[3]; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[8]; \
    uint16_t f0xb0_16; \
    uint8_t _pad_0xb2[6];
struct class_146716910 { union { struct class_146716910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146716910 
#ifdef __cplusplus
int32_t vf15(); struct class_146716910 * deleting_dtor(uint32_t a2); uint64_t vf44(); void vf16(struct s_14023cbc0_0 *a2); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146716910) == 184, "");

struct class_146716910;

extern const uint8_t g_146716910[];

struct class_146716910 *sub_144c3b760(uint64_t a1);
struct class_146716910 *sub_144c3b7c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
