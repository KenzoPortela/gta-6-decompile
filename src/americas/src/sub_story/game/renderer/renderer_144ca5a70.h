#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144ca5ae0.h"

#define FD_SLOTS_class_14671e120 FD_SLOTS_class_14671d730
struct class_14671e120_vtbl { FD_SLOTS_class_14671e120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e120_vtbl) == 16, "");
#define FD_FIELDS_class_14671e120 FD_FIELDS_class_14671d730 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14671e120 { union { struct class_14671e120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e120) == 32, "");

struct class_14671e120;

extern const uint8_t g_14671e120[];

struct class_14671e120 *sub_144ca5a70(void);
void sub_144ca5ab0(uint64_t a1, struct class_14671e120 *a2);

#ifdef __cplusplus
}
#endif
