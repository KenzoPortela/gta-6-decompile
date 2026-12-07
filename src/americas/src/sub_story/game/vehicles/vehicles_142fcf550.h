#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"

#define FD_SLOTS_class_1463b4460 FD_SLOTS_class_1463b43c0
struct class_1463b4460_vtbl { FD_SLOTS_class_1463b4460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4460_vtbl) == 72, "");
#define FD_FIELDS_class_1463b4460 FD_FIELDS_class_1463b43c0 \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[24];
struct class_1463b4460 { union { struct class_1463b4460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4460 
#ifdef __cplusplus
struct class_1463b4460 * ctor(); struct class_1463b4460 * deleting_dtor(uint32_t a2); struct s_140014c20_0 * vf6(struct s_140014c20_0 *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4460) == 128, "");

struct class_1463b4460;

void sub_142fcf550(uint64_t a1, struct class_1463b4460 *a2);

#ifdef __cplusplus
}
#endif
