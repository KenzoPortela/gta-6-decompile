#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_141489720_32 s_140001550_32
#define s_141489720_33 s_140003a10_33
#define s_141489720_34 s_140003fc0_33
#define s_141489720_35 s_140003a10_33

#define FD_SLOTS_class_14632f020 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632f020_vtbl { FD_SLOTS_class_14632f020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f020_vtbl) == 56, "");
#define FD_FIELDS_class_14632f020 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14632f020 { union { struct class_14632f020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f020 
#ifdef __cplusplus
int32_t vf6(struct s_1400668b0_32 *a2); struct class_14632f020 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632f020) == 24, "");

struct class_14632f020;

extern const uint8_t g_14632f020[];

struct class_14632f020 *sub_1414896f0(void);

#ifdef __cplusplus
}
#endif
