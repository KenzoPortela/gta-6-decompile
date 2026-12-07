#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_14034c280_32 s_1401bc750_32
#define s_14034c350_32 s_140001830_35
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_14668bde0 FD_SLOTS_class_14668b560
struct class_14668bde0_vtbl { FD_SLOTS_class_14668bde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668bde0_vtbl) == 184, "");
#define FD_SLOTS_class_146678b10 FD_SLOTS_class_14668bde0
struct class_146678b10_vtbl { FD_SLOTS_class_146678b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678b10_vtbl) == 184, "");
#define FD_FIELDS_class_14668bde0 FD_FIELDS_class_14668b560
struct class_14668bde0 { union { struct class_14668bde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668bde0 
#ifdef __cplusplus
int8_t vf2(); struct class_14668bde0 * ctor(void *a2); struct class_14668bde0 * vf0(uint32_t a2); struct s_1400df830_33 * vf13(); void ctor_2(); void vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668bde0) == 248, "");
#define FD_FIELDS_class_146678b10 FD_FIELDS_class_14668bde0
struct class_146678b10 { union { struct class_146678b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678b10 
#ifdef __cplusplus
int8_t vf2(); struct class_146678b10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678b10) == 248, "");
struct s_14034c280_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c280_0) == 36, "");
struct s_14034c280_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c280_1) == 144, "");

struct class_146678b10;
struct class_14668bde0;
struct s_14034c280_0;
struct s_14034c280_1;
struct s_14003bdc0_0;
struct s_140062d40_0;

extern const uint8_t g_146678b10[];
extern const uint8_t g_14668bde0[];

uint64_t sub_14034c270(struct s_14034c280_0 *a1, struct s_14034c280_1 *a2);
struct class_146678b10 *sub_14034c280(struct s_14034c280_0 *a1, struct s_14034c280_1 *a2);
uint64_t sub_14034c340(struct s_144edefa0_0 *a1);
int8_t sub_14034c350(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
