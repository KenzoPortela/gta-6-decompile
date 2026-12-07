#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#define s_1407dfe60_1 s_1404f35c0_32
#define s_1407dfce0_0 s_14014bac0_33
#define s_1407dfce0_32 s_1401bc750_32
#define s_1404f35c0_32 s_1400189b0_35
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_146678a40 FD_SLOTS_class_146675860
struct class_146678a40_vtbl { FD_SLOTS_class_146678a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678a40_vtbl) == 40, "");
#define FD_FIELDS_class_146678a40 FD_FIELDS_class_146675860
struct class_146678a40 { union { struct class_146678a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678a40 
#ifdef __cplusplus
void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678a40) == 48, "");
struct s_1407dfce0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dfce0_1) == 144, "");
#define s_1407dfe60_0 class_146678980

struct class_146678980;
struct s_14014bac0_33;
struct s_1407dfce0_1;
struct s_1400189b0_35;
struct s_140062d40_0;

extern const uint8_t g_146678980[];
extern const uint8_t g_146678a40[];

uint64_t sub_1407dfcd0(struct s_1407dfce0_0 *a1, struct s_1407dfce0_1 *a2);
struct class_146678980 *sub_1407dfce0(struct s_1407dfce0_0 *a1, struct s_1407dfce0_1 *a2);
uint64_t sub_1407dfe50(struct s_144edefa0_0 *a1);
void sub_1407dfe60(struct class_146678980 *a1, struct s_1407dfe60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
