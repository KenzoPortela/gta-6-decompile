#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_142acaad0_32 s_140445590_32
#define s_142acaad0_33 s_140001440_32

#define FD_SLOTS_class_146327160 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146327160_vtbl { FD_SLOTS_class_146327160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327160_vtbl) == 56, "");
#define FD_FIELDS_class_146327160 FD_FIELDS_class_146326cf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_146327160 { union { struct class_146327160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327160 
#ifdef __cplusplus
int8_t vf6(); struct class_146327160 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327160) == 32, "");

struct class_146327160;
struct class_1463271a0;
struct class_14659e650;

extern uint64_t g_14699a7d8;

int32_t sub_142acaad0(uint32_t a1);
int8_t sub_142acab10(int32_t a1, int32_t a2, uint8_t a3);
struct class_14659e650 *class_146326cf0__vf5(void);
void sub_142acab70(uint64_t a1, struct class_146327160 *a2);
uint64_t sub_142acabb0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
