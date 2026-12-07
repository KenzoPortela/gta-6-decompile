#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_14649a570 FD_SLOTS_class_146488ca0 \
    fn_t vf163;
struct class_14649a570_vtbl { FD_SLOTS_class_14649a570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649a570_vtbl) == 1312, "");
#define FD_SLOTS_class_14649bf20 FD_SLOTS_class_14649a570
struct class_14649bf20_vtbl { FD_SLOTS_class_14649bf20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14649bf20_vtbl) == 1312, "");
#define FD_FIELDS_class_14649a570 FD_FIELDS_class_146488ca0
struct class_14649a570 { union { struct class_14649a570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649a570 
#ifdef __cplusplus
struct class_14649a570 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649a570) == 172232, "");
#define FD_FIELDS_class_14649bf20 FD_FIELDS_class_14649a570
struct class_14649bf20 { union { struct class_14649bf20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14649bf20 
#ifdef __cplusplus
int32_t vf50(struct s_1436c6120_1 *a2); int32_t vf74(struct s_1436c6280_1 *a2); struct class_14649bf20 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf63(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14649bf20) == 172232, "");

struct class_14649bf20;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_14649bf20[];


#ifdef __cplusplus
}
#endif
