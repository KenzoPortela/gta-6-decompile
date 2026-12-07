#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_141a16250_32 s_140001550_32
#define s_141a16250_33 s_140003a10_33
#define s_141a16250_34 s_140003fc0_33
#define s_141a16250_35 s_140003a10_33

#define FD_SLOTS_class_14632eaa0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632eaa0_vtbl { FD_SLOTS_class_14632eaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632eaa0_vtbl) == 56, "");
#define FD_FIELDS_class_14632eaa0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14632eaa0 { union { struct class_14632eaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632eaa0 
#ifdef __cplusplus
int8_t vf6(); struct class_14632eaa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632eaa0) == 32, "");

struct class_14632eaa0;

extern const uint8_t g_14632eaa0[];

struct class_14632eaa0 *sub_141a16220(void);

#ifdef __cplusplus
}
#endif
