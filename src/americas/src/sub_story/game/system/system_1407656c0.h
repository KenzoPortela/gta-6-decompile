#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#define s_1407658e0_3 s_140613580_32
#define s_1407658e0_1 s_140613580_33
#define s_1407656d0_0 s_14014bac0_33
#define s_1407656d0_32 s_1401bc750_32
#define s_1407658b0_32 s_140001830_35
#define s_140613580_33 s_1400189b0_35
#define s_140613580_32 s_1400189b0_35
#define s_144e28fc0_0 s_14003bdc0_0

#define FD_SLOTS_class_146677c80 FD_SLOTS_class_146675860
struct class_146677c80_vtbl { FD_SLOTS_class_146677c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677c80_vtbl) == 40, "");
#define FD_FIELDS_class_146677c80 FD_FIELDS_class_146675860
struct class_146677c80 { union { struct class_146677c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677c80 
#ifdef __cplusplus
void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677c80) == 48, "");
struct s_1407656d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407656d0_1) == 144, "");
#define s_1407658e0_0 class_146677bc0

struct class_146677bc0;
struct s_14014bac0_33;
struct s_1407656d0_1;
struct s_1400189b0_35;
struct s_1400189b0_35;
struct s_14003bdc0_0;

extern const uint8_t g_146677bc0[];
extern const uint8_t g_146677c80[];
extern v256_t g_149e46170;
extern uint64_t g_149e46188;

uint64_t sub_1407656c0(struct s_1407656d0_0 *a1, struct s_1407656d0_1 *a2);
struct class_146677bc0 *sub_1407656d0(struct s_1407656d0_0 *a1, struct s_1407656d0_1 *a2);
int8_t sub_1407658b0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void sub_1407658e0(struct class_146677bc0 *a1, struct s_1407658e0_1 *a2, uint64_t a3, struct s_1407658e0_3 *a4);

#ifdef __cplusplus
}
#endif
