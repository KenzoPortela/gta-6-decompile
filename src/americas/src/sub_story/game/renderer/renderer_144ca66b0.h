#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144ca6720.h"

#define FD_SLOTS_class_14671cec0 FD_SLOTS_class_14671d700
struct class_14671cec0_vtbl { FD_SLOTS_class_14671cec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cec0_vtbl) == 48, "");
#define FD_FIELDS_class_14671cec0 FD_FIELDS_class_14671d700 \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64;
struct class_14671cec0 { union { struct class_14671cec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cec0 
#ifdef __cplusplus
struct class_14671cec0 * ctor(); struct class_14671cec0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cec0) == 40, "");

struct class_14671cec0;

extern const uint8_t g_14671cec0[];

struct class_14671cec0 *sub_144ca66b0(void);
void sub_144ca66e0(uint64_t a1, struct class_14671cec0 *a2);

#ifdef __cplusplus
}
#endif
