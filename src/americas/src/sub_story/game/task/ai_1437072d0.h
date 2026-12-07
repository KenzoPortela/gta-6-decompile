#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_143707260.h"
#define s_143707440_0 s_1401af510_1
#define s_143707310_32 s_140001440_32
#define s_143707310_34 s_14000a5e0_32
#define s_143707440_32 s_140001440_32
#define s_143707440_34 s_14000a5e0_32
#define s_143707440_35 s_140084350_36
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464e1350 FD_SLOTS_class_1464e0e30
struct class_1464e1350_vtbl { FD_SLOTS_class_1464e1350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464e1350_vtbl) == 1304, "");
#define FD_SLOTS_class_1464e1870 FD_SLOTS_class_1464e0e30
struct class_1464e1870_vtbl { FD_SLOTS_class_1464e1870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464e1870_vtbl) == 1304, "");
#define FD_FIELDS_class_1464e1350 FD_FIELDS_class_1464e0e30
struct class_1464e1350 { union { struct class_1464e1350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464e1350 
#ifdef __cplusplus
struct class_1464e1350 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464e1350 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464e1350) == 172232, "");
#define FD_FIELDS_class_1464e1870 FD_FIELDS_class_1464e0e30
struct class_1464e1870 { union { struct class_1464e1870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464e1870 
#ifdef __cplusplus
struct class_1464e1870 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4); uint64_t vf67(uint64_t a2, uint64_t a3, void *a4); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464e1870) == 172232, "");
struct s_143707310_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143707310_33) == 2208, "");
struct s_143707440_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143707440_33) == 2208, "");

struct class_1464e1350;
struct class_1464e1870;
struct s_1400beae0_2;
struct s_1401af510_1;
struct s_1404e9720_34;

extern const uint8_t g_1464e1350[];
extern const uint8_t g_1464e1870[];
extern const uint8_t g_1464ec93c[];
extern const uint8_t g_1464ec948[];
extern const uint8_t g_1464ec954[];

uint64_t class_1464e1350__vf63(void);
uint64_t sub_143707310(uint8_t a1, uint8_t a2, uint8_t a3);
void *sub_143707440(struct s_143707440_0 *a1);
int8_t sub_143707530(uint32_t a1);

#ifdef __cplusplus
}
#endif
