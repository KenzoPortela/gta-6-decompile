#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_14206a200_0 s_1401f45a0_32
#define s_14206a200_32 s_141d3f780_32
#define s_14206a200_33 s_141d689a0_33

#define FD_SLOTS_class_1465674a0 FD_SLOTS_class_1461ae0e0
struct class_1465674a0_vtbl { FD_SLOTS_class_1465674a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465674a0_vtbl) == 24, "");
#define FD_FIELDS_class_1465674a0 FD_FIELDS_class_1461ae0e0
struct class_1465674a0 { union { struct class_1465674a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465674a0 
#ifdef __cplusplus
struct class_1465674a0 * deleting_dtor(uint32_t a2); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465674a0) == 212, "");

struct s_1401f45a0_32;

extern const uint8_t g_1465674a0[];

void *sub_14206a200(struct s_14206a200_0 *a1);

#ifdef __cplusplus
}
#endif
