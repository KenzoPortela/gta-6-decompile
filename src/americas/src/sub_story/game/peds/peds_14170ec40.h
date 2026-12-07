#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146327060 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146327060_vtbl { FD_SLOTS_class_146327060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327060_vtbl) == 56, "");
#define FD_FIELDS_class_146327060 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146327060 { union { struct class_146327060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327060 
#ifdef __cplusplus
int32_t vf6(void *a2); struct class_146327060 * ctor(); struct class_146327060 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327060) == 56, "");

struct class_146327060;

extern const uint8_t g_146327060[];

struct class_146327060 *sub_14170ec40(void);

#ifdef __cplusplus
}
#endif
