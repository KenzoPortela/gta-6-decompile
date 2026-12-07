#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_14087ef20_32 s_140063110_33
#define s_14087ed60_0 s_14003bf10_33
#define s_14087ed60_32 s_1401bc750_32
#define s_14087ef20_3 s_140004ce0_1

#define FD_SLOTS_class_146676370 FD_SLOTS_class_146675860
struct class_146676370_vtbl { FD_SLOTS_class_146676370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676370_vtbl) == 40, "");
#define FD_SLOTS_class_14668b9e0 FD_SLOTS_class_14668b560
struct class_14668b9e0_vtbl { FD_SLOTS_class_14668b9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b9e0_vtbl) == 184, "");
#define FD_FIELDS_class_146676370 FD_FIELDS_class_146675860
struct class_146676370 { union { struct class_146676370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676370 
#ifdef __cplusplus
struct class_146676370 * ctor(struct class_1466784a0 *a2); uint64_t vf2(struct s_144ea4ca0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676370) == 48, "");
#define FD_FIELDS_class_14668b9e0 FD_FIELDS_class_14668b560
struct class_14668b9e0 { union { struct class_14668b9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b9e0 
#ifdef __cplusplus
struct class_14668b9e0 * ctor(void *a2); struct class_14668b9e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b9e0) == 248, "");
struct s_14087ed60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087ed60_1) == 40, "");
#define s_14087ef20_1 class_14633ce90
#define s_14087ef20_0 class_146676680

struct class_146676370;
struct class_1466784a0;
struct class_14668b9e0;
struct s_14003bf10_33;
struct s_14087ed60_1;
#define s_14087ef20_1 class_14633ce90
struct class_14633ce90;
struct s_140004ce0_1;

extern const uint8_t g_146676370[];
extern const uint8_t g_1466784a0[];
extern const uint8_t g_14668b9e0[];

uint64_t sub_14087ed50(struct s_14087ed60_0 *a1, struct s_14087ed60_1 *a2);
struct class_1466784a0 *sub_14087ed60(struct s_14087ed60_0 *a1, struct s_14087ed60_1 *a2);
void sub_14087ef20(struct class_1466784a0 *a1, struct s_14087ef20_1 *a2, uint64_t a3, struct s_14087ef20_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
