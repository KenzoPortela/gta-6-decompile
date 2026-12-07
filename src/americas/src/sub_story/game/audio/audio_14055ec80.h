#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_14055ec90_32 s_1401bc750_32
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_146678120 FD_SLOTS_class_14668b4c0
struct class_146678120_vtbl { FD_SLOTS_class_146678120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678120_vtbl) == 152, "");
#define FD_FIELDS_class_146678120 FD_FIELDS_class_14668b4c0
struct class_146678120 { union { struct class_146678120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678120 
#ifdef __cplusplus
struct class_146678120 * ctor(void *a2); struct class_146678120 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678120) == 112, "");
struct s_14055ec90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055ec90_0) == 16, "");

struct class_146678120;
struct s_14055ec90_0;
struct s_140062d40_0;

extern const uint8_t g_146678120[];

uint64_t sub_14055ec80(uint64_t a1, struct s_14055ec90_0 *a2);
struct class_146678120 *sub_14055ec90(struct s_14055ec90_0 *a1);
uint64_t sub_14055ece0(struct s_144edefa0_0 *a1);

#ifdef __cplusplus
}
#endif
