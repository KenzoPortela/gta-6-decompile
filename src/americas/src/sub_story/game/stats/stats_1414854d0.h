#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_141485500_32 s_140001550_32
#define s_141485500_33 s_140003a10_33
#define s_141485500_34 s_140003fc0_33

#define FD_SLOTS_class_146326ee0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326ee0_vtbl { FD_SLOTS_class_146326ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326ee0_vtbl) == 56, "");
#define FD_FIELDS_class_146326ee0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_146326ee0 { union { struct class_146326ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326ee0 
#ifdef __cplusplus
int32_t vf6(struct s_14000a5e0_0 *a2); struct class_146326ee0 * ctor(); struct class_146326ee0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326ee0) == 56, "");

struct class_146326ee0;

extern const uint8_t g_146326ee0[];

struct class_146326ee0 *sub_1414854d0(void);

#ifdef __cplusplus
}
#endif
