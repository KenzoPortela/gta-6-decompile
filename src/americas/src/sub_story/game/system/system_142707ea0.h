#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142707ea0_32 s_1400019e0_34
#define s_142707f20_32 s_14001b020_1
#define s_142707f70_0 s_142700810_0
#define s_142707f70_1 s_140003340_34
#define s_142707f70_32 s_140001440_34
#define s_142708030_2 s_140003340_34
#define s_142708030_32 s_1400019e0_34

#define FD_SLOTS_class_1462d75d0 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462d75d0_vtbl { FD_SLOTS_class_1462d75d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462d75d0_vtbl) == 1128, "");
#define FD_SLOTS_class_14624ef70 FD_SLOTS_class_1462d75d0
struct class_14624ef70_vtbl { FD_SLOTS_class_14624ef70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624ef70_vtbl) == 1128, "");
#define FD_FIELDS_class_1462d75d0 FD_FIELDS_class_146209880
struct class_1462d75d0 { union { struct class_1462d75d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462d75d0 
#ifdef __cplusplus
struct class_1462d75d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462d75d0) == 1640, "");
#define FD_FIELDS_class_14624ef70 FD_FIELDS_class_1462d75d0
struct class_14624ef70 { union { struct class_14624ef70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624ef70 
#ifdef __cplusplus
struct class_14624ef70 * ctor(void *a2, uint32_t a3); struct class_14624ef70 * ctor_2(uint64_t a2, struct s_140003340_34 *a3); struct class_14624ef70 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624ef70) == 1640, "");

struct class_14624ef70;
struct class_1462d75d0;
struct s_142700810_0;
struct s_140003340_34;
struct s_140003340_34;

extern const uint8_t g_14624ef70[];
extern const uint8_t g_1462d75d0[];

int32_t sub_142707f70(struct s_142707f70_0 *a1, struct s_142707f70_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
