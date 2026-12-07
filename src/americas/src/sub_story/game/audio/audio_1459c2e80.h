#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464e9db0 FD_SLOTS_class_146488ca0
struct class_1464e9db0_vtbl { FD_SLOTS_class_1464e9db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464e9db0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464e9db0 FD_FIELDS_class_146488ca0
struct class_1464e9db0 { union { struct class_1464e9db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464e9db0 
#ifdef __cplusplus
struct class_1464e9db0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); struct class_1464e9db0 * ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464e9db0) == 172232, "");

struct class_1464e9db0;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464e9db0[];

struct class_1464e9db0 *sub_1459c2e80(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);
struct class_1464e9db0 *sub_1459c2ef0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
