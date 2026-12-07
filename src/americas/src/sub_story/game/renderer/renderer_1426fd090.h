#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426fd090_1 s_1400016d0_33
#define s_1426fd090_32 s_1400019e0_34
#define s_1426fd090_33 s_140050480_35
#define s_1426fd130_32 s_140002320_36
#define s_1426fd130_33 s_1400019e0_34
#define s_1426fd250_1 s_14003aff0_32
#define s_1426fd250_32 s_140001440_34
#define s_1426fd250_33 s_140026960_0

#define FD_SLOTS_class_1462c6290 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462c6290_vtbl { FD_SLOTS_class_1462c6290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462c6290_vtbl) == 1128, "");
#define FD_FIELDS_class_1462c6290 FD_FIELDS_class_146209880
struct class_1462c6290 { union { struct class_1462c6290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462c6290 
#ifdef __cplusplus
struct class_1462c6290 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462c6290) == 1640, "");
struct s_1426fd230_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426fd230_1) == 204, "");

struct class_146235a20;
struct class_1462c6290;
struct s_1400016d0_33;
struct s_1426fd230_1;
struct s_14003aff0_32;

extern const uint8_t g_146235a20[];
extern const uint8_t g_1462c6290[];


#ifdef __cplusplus
}
#endif
