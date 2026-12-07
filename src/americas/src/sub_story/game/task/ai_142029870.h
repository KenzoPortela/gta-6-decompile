#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_142029870_0 s_1401f45a0_32
#define s_142029870_32 s_14016e410_0
#define s_142029870_33 s_14001b020_1

#define FD_SLOTS_class_146567660 FD_SLOTS_class_1461ae0e0
struct class_146567660_vtbl { FD_SLOTS_class_146567660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146567660_vtbl) == 24, "");
#define FD_FIELDS_class_146567660 FD_FIELDS_class_1461ae0e0
struct class_146567660 { union { struct class_146567660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146567660 
#ifdef __cplusplus
struct class_146567660 * deleting_dtor(uint32_t a2); void vf1(uint16_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146567660) == 212, "");

struct s_14179e3c0_0;
struct s_1401f45a0_32;

extern const uint8_t g_146567660[];

void *sub_142029870(struct s_142029870_0 *a1, struct s_14179e3c0_0 *a2);

#ifdef __cplusplus
}
#endif
