#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_144c84d70_33 s_14003d350_40
#define s_144c84d70_34 s_140187c20_33
#define s_144c84ec0_0 s_144c84d70_34
#define s_144c84d70_35 s_14004a9e0_33
#define s_144c84d70_36 s_14004a9e0_33
#define s_144c84d70_37 s_14004a9e0_33
#define s_144c84d70_38 s_14004a9e0_33
#define s_144c84e40_2 s_140001440_32
#define s_144c84e40_32 s_140086830_43
#define s_144c84e40_33 s_14004a9e0_33
#define s_144c84e40_34 s_14004a9e0_33
#define s_144c84ec0_32 s_140caba10_33
#define s_144c84ec0_33 s_14004a9e0_33
#define s_144c84ec0_34 s_14004a9e0_33
#define s_144c84ec0_35 s_14004a9e0_33
#define s_144c84ec0_36 s_14004a9e0_33

#define FD_SLOTS_class_146719840 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_146719840_vtbl { FD_SLOTS_class_146719840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719840_vtbl) == 1128, "");
#define FD_FIELDS_class_146719840 FD_FIELDS_class_14620d720
struct class_146719840 { union { struct class_146719840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719840 
#ifdef __cplusplus
struct class_146719840 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719840) == 1640, "");
struct s_144c84d70_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c84d70_32) == 64, "");
#define s_144c84d70_0 class_146701040

struct class_146701040;
struct class_146719840;
struct s_140001440_32;
struct s_140187c20_33;

extern const uint8_t g_146719840[];
extern uint64_t g_146dd68e8;
extern uint64_t g_146dd6928;

void sub_144c84d70(struct class_146701040 *a1);
void sub_144c84e40(uint32_t a1, void *a2, struct s_144c84e40_2 *a3);
void sub_144c84ec0(struct s_144c84ec0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
