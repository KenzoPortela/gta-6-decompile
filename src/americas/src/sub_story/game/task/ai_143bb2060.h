#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_143bb2060_0 s_1414eb7e0_32
#define s_143bb21c0_0 s_1414eb7e0_32
#define s_143bb2060_32 s_14003d350_38
#define s_143bb2060_33 s_1400019e0_34
#define s_143bb2110_0 s_140001440_32
#define s_143bb2110_32 s_14003d350_38
#define s_143bb2110_33 s_1400019e0_34
#define s_143bb2210_32 s_140001440_34
#define s_143bb22c0_32 s_140001440_34
#define s_143bb22c0_33 s_14003d350_38
#define s_143bb22c0_34 s_1400019e0_34
#define s_143bb23d0_32 s_140001440_34
#define s_143bb23d0_33 s_14003d350_38
#define s_143bb23d0_34 s_1400019e0_34
#define s_1414eb7e0_32 s_1401af390_1

#define FD_SLOTS_class_146532f30 FD_SLOTS_class_146209880
struct class_146532f30_vtbl { FD_SLOTS_class_146532f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146532f30_vtbl) == 1120, "");
#define FD_FIELDS_class_146532f30 FD_FIELDS_class_146209880
struct class_146532f30 { union { struct class_146532f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146532f30 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_146532f30 * ctor(struct s_14003d350_38 *a2); struct class_146532f30 * vf1(); uint64_t vf57();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146532f30) == 1640, "");

struct class_146532670;
struct class_146532ad0;
struct class_146532f30;
struct s_1401af390_1;
struct s_140001440_32;
struct s_1401af390_1;

extern const uint8_t g_146532670[];
extern const uint8_t g_146532ad0[];

void sub_143bb2060(struct s_143bb2060_0 *a1, void *a2);
void sub_143bb2110(struct s_143bb2110_0 *a1, void *a2);
void sub_143bb21c0(struct s_143bb21c0_0 *a1, void *a2);
int32_t class_146532f30__vf3(void);
int32_t class_146532ad0__vf3(void);

#ifdef __cplusplus
}
#endif
