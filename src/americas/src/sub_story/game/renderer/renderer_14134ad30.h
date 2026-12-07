#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#define s_14134aec0_32 s_14002cd70_0
#define s_14134aec0_33 s_140038650_32
#define s_14134ae30_32 s_140e572a0_1

#define FD_SLOTS_class_146674e20 FD_SLOTS_class_14651ccc0 \
    fn_t vf136;
struct class_146674e20_vtbl { FD_SLOTS_class_146674e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146674e20_vtbl) == 1096, "");
#define FD_FIELDS_class_146674e20 FD_FIELDS_class_14651ccc0 \
    union { uint64_t f0x160_64; struct class_146674940 *f0x160_p; }; \
    uint8_t _pad_0x168[8];
struct class_146674e20 { union { struct class_146674e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146674e20 
#ifdef __cplusplus
int32_t vf136(uint32_t a2); struct class_146674e20 * deleting_dtor(uint32_t a2); uint64_t vf83(struct s_14001b8c0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146674e20) == 368, "");
struct s_14134ae00_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[542];
            uint64_t f0x220_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ae00_0) == 552, "");
struct s_14134ae70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ae70_32) == 168, "");

struct class_14638d570;
struct class_146674940;
struct s_14134ae00_0;

extern const uint8_t g_14638d570[];
extern const uint8_t g_146674940[];
extern uint64_t g_14aa27c68;
extern uint8_t g_14aa27c88[];
extern uint32_t g_14aa27c90;

void sub_14134adf0(struct class_14638d570 *a1);
void sub_14134ae00(struct s_14134ae00_0 *a1);
void sub_14134ae30(struct class_14638d570 *a1);
void *sub_14134ae70(void *a1);

#ifdef __cplusplus
}
#endif
