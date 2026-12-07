#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464a1410 FD_SLOTS_class_146495c20
struct class_1464a1410_vtbl { FD_SLOTS_class_1464a1410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464a1410_vtbl) == 1440, "");
#define FD_FIELDS_class_1464a1410 FD_FIELDS_class_146495c20
struct class_1464a1410 { union { struct class_1464a1410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464a1410 
#ifdef __cplusplus
int32_t vf165(struct s_141549a90_1 *a2); int32_t vf50(struct s_14014d5f0_0 *a2); int32_t vf74(struct s_1412f5b50_0 *a2); struct class_1464a1410 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf166(struct s_1436bc340_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464a1410) == 172232, "");
#define s_143694600_32 class_146628a10

struct class_1464a1410;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464a1410 *sub_143694600(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
