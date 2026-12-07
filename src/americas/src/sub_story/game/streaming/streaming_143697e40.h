#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464c6c50 FD_SLOTS_class_146488ca0
struct class_1464c6c50_vtbl { FD_SLOTS_class_1464c6c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464c6c50_vtbl) == 1304, "");
#define FD_FIELDS_class_1464c6c50 FD_FIELDS_class_146488ca0
struct class_1464c6c50 { union { struct class_1464c6c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464c6c50 
#ifdef __cplusplus
int32_t vf50(struct s_1436a8860_1 *a2); int8_t vf24(struct s_140001440_32 *a2); struct class_1464c6c50 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct s_140281010_32 * vf35(struct s_1436a8730_1 *a2); uint64_t vf46(void *a2); void vf63(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464c6c50) == 172232, "");
#define s_143697e40_32 class_146628a10

struct class_1464c6c50;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464c6c50 *sub_143697e40(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
