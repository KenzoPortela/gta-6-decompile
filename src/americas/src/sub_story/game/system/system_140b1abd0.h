#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_140b1abe0_0 s_1401a3360_32
#define s_140b1abe0_32 s_1401bc750_32

#define FD_SLOTS_class_146677d80 FD_SLOTS_class_14668b560
struct class_146677d80_vtbl { FD_SLOTS_class_146677d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677d80_vtbl) == 184, "");
#define FD_FIELDS_class_146677d80 FD_FIELDS_class_14668b560
struct class_146677d80 { union { struct class_146677d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677d80 
#ifdef __cplusplus
int8_t vf2(struct s_140006c10_32 *a2); struct class_146677d80 * ctor(void *a2); struct class_146677d80 * vf0(uint32_t a2); struct class_146677d80 * vf5(struct s_14005c400_0 *a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677d80) == 248, "");
struct s_140b1abe0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1abe0_1) == 16, "");

struct class_146677d80;
struct s_1401a3360_32;
struct s_140b1abe0_1;

extern const uint8_t g_146677d80[];

uint64_t sub_140b1abd0(struct s_140b1abe0_0 *a1, struct s_140b1abe0_1 *a2);
struct class_146677d80 *sub_140b1abe0(struct s_140b1abe0_0 *a1, struct s_140b1abe0_1 *a2);

#ifdef __cplusplus
}
#endif
