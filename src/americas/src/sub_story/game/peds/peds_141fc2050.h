#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_141fc2050_32 s_140001440_32

#define FD_SLOTS_class_14632f060 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632f060_vtbl { FD_SLOTS_class_14632f060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f060_vtbl) == 56, "");
#define FD_FIELDS_class_14632f060 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_14632f060 { union { struct class_14632f060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f060 
#ifdef __cplusplus
int32_t vf6(void *a2); struct class_14632f060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632f060) == 64, "");

struct class_14632f060;


#ifdef __cplusplus
}
#endif
