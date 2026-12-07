#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#define s_140a2a010_0 s_1404cd130_36

#define FD_SLOTS_class_1461de890 FD_SLOTS_class_146682670
struct class_1461de890_vtbl { FD_SLOTS_class_1461de890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461de890_vtbl) == 128, "");
#define FD_FIELDS_class_1461de890 FD_FIELDS_class_146682670 \
    uint8_t _pad_0xcd[19]; \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[252]; \
    uint32_t f0x1e4_32;
struct class_1461de890 { union { struct class_1461de890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461de890 
#ifdef __cplusplus
uint64_t vf10(); void vf2(struct s_144855da0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461de890) == 488, "");
struct s_140a29f00_32 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a29f00_32) == 45080, "");
#define s_140a29f00_0 class_1461de890

struct class_1461de890;
struct s_1404cd130_36;

uint64_t sub_140a29f00(struct class_1461de890 *a1);
void *sub_140a2a010(struct s_140a2a010_0 *a1);

#ifdef __cplusplus
}
#endif
