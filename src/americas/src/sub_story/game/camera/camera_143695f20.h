#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_143695fc0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464b3c20 FD_SLOTS_class_1464b4140
struct class_1464b3c20_vtbl { FD_SLOTS_class_1464b3c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b3c20_vtbl) == 1304, "");
#define FD_FIELDS_class_1464b3c20 FD_FIELDS_class_1464b4140
struct class_1464b3c20 { union { struct class_1464b3c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b3c20 
#ifdef __cplusplus
int32_t vf75(void *a2); struct class_1464b3c20 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf63(struct s_140001440_32 *a2); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b3c20) == 172232, "");
#define s_143695f20_32 class_146628a10

struct class_1464b3c20;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464b3c20 *sub_143695f20(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
