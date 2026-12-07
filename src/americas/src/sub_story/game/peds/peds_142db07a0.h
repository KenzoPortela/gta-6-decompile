#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142db07a0_0 s_142c3e400_36
#define s_142db0820_0 s_142c3e400_36
#define s_142db0820_32 s_1400019e0_34
#define s_142db0900_32 s_140002320_36
#define s_142db0900_33 s_1400019e0_34
#define s_142db0a60_0 s_140007210_32
#define s_142c88570_1 s_140003340_34

#define FD_SLOTS_class_14637a940 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_14637a940_vtbl { FD_SLOTS_class_14637a940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637a940_vtbl) == 1128, "");
#define FD_SLOTS_class_14637a4d0 FD_SLOTS_class_14637a940
struct class_14637a4d0_vtbl { FD_SLOTS_class_14637a4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637a4d0_vtbl) == 1128, "");
#define FD_FIELDS_class_14637a940 FD_FIELDS_class_14620d720
struct class_14637a940 { union { struct class_14637a940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637a940 
#ifdef __cplusplus
struct class_14637a940 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637a940) == 1640, "");
#define FD_FIELDS_class_14637a4d0 FD_FIELDS_class_14637a940
struct class_14637a4d0 { union { struct class_14637a4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637a4d0 
#ifdef __cplusplus
struct class_14637a4d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637a4d0) == 1640, "");

struct class_14637a4d0;
struct class_14637a940;
struct s_140003340_34;
struct s_142c3e400_36;
struct s_142c3e400_36;
struct s_140007210_32;

extern const uint8_t g_14637a4d0[];
extern const uint8_t g_14637a940[];

void sub_142db07a0(struct s_142db07a0_0 *a1);
void sub_142db0810(void *a1);
void sub_142db0820(struct s_142db0820_0 *a1, uint32_t a2);
void sub_142db0a60(struct s_142db0a60_0 *a1, struct s_142c88570_1 *a2);

#ifdef __cplusplus
}
#endif
