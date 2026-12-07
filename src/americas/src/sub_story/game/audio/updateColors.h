#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#define s_140938940_0 s_14052fd40_0
#define s_1409389a0_0 s_14052fd40_0
#define s_140938940_32 s_14052fd70_32
#define s_1409389a0_32 s_14052fd70_32
#define s_140938a10_1 s_140007b80_0

#define FD_SLOTS_class_1461a2f00 FD_SLOTS_class_14630f060
struct class_1461a2f00_vtbl { FD_SLOTS_class_1461a2f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a2f00_vtbl) == 488, "");
#define FD_SLOTS_class_1461acb70 FD_SLOTS_class_1461ad520
struct class_1461acb70_vtbl { FD_SLOTS_class_1461acb70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acb70_vtbl) == 64, "");
#define FD_SLOTS_class_1461acc30 FD_SLOTS_class_1461acb70
struct class_1461acc30_vtbl { FD_SLOTS_class_1461acc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acc30_vtbl) == 64, "");
#define FD_SLOTS_class_1461acf50 FD_SLOTS_class_1461acb70
struct class_1461acf50_vtbl { FD_SLOTS_class_1461acf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf50_vtbl) == 64, "");
#define FD_FIELDS_class_1461a2f00 FD_FIELDS_class_14630f060
struct class_1461a2f00 { union { struct class_1461a2f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a2f00 
#ifdef __cplusplus
struct class_1461a2f00 * ctor(); uint64_t vf25(); void vf16(struct s_141d578c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a2f00) == 344, "");
#define FD_FIELDS_class_1461acb70 FD_FIELDS_class_1461ad520
struct class_1461acb70 { union { struct class_1461acb70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acb70 
#ifdef __cplusplus
struct class_1461acb70 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acb70) == 16, "");
#define FD_FIELDS_class_1461acc30 FD_FIELDS_class_1461acb70
struct class_1461acc30 { union { struct class_1461acc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acc30 
#ifdef __cplusplus
struct class_1461acc30 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acc30) == 16, "");
#define FD_FIELDS_class_1461acf50 FD_FIELDS_class_1461acb70 \
    uint8_t f0x10_8;
struct class_1461acf50 { union { struct class_1461acf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461acf50 
#ifdef __cplusplus
struct class_1461acf50 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461acf50) == 17, "");
struct s_140938880_32 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[40];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938880_32) == 417, "");

struct class_1461a2f00;
struct class_1461acc30;
struct class_1461acf50;
struct class_146209ce0;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_140007b80_0;

extern const uint8_t g_1461acc30[];
extern const uint8_t g_1461acf50[];

void sub_140938940(struct s_140938940_0 *a1);
uint64_t sub_1409389a0(struct s_1409389a0_0 *a1);
void sub_140938a10(void *a1, struct s_140938a10_1 *a2);

#ifdef __cplusplus
}
#endif
