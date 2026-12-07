#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464a19b0 FD_SLOTS_class_146495c20
struct class_1464a19b0_vtbl { FD_SLOTS_class_1464a19b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464a19b0_vtbl) == 1440, "");
#define FD_FIELDS_class_1464a19b0 FD_FIELDS_class_146495c20
struct class_1464a19b0 { union { struct class_1464a19b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464a19b0 
#ifdef __cplusplus
int32_t vf50(struct s_140d2db90_1 *a2); struct class_1464a19b0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf162(); uint64_t vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464a19b0) == 172232, "");
#define s_141951cc0_32 class_146628a10

struct class_1464a19b0;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464a19b0[];

struct class_1464a19b0 *sub_141951cc0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
