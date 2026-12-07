#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140431c80_32 s_1401d7580_32
#define s_140431d20_32 s_140014c20_0
#define s_140431d90_1 s_140051d40_34

#define FD_SLOTS_class_146500a10 FD_SLOTS_class_1465004b0
struct class_146500a10_vtbl { FD_SLOTS_class_146500a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500a10_vtbl) == 56, "");
#define FD_FIELDS_class_146500a10 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146500a10 { union { struct class_146500a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500a10 
#ifdef __cplusplus
struct class_146500a10 * ctor(uint64_t a2, uint64_t a3); struct class_146500a10 * ctor_2(uint64_t a2); struct class_146500a10 * ctor_3(uint64_t a2); struct class_146500a10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500a10) == 40, "");
struct s_140431d90_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140431d90_32) == 280, "");

struct class_1465009c0;
struct class_146500a10;
struct s_140051d40_34;

extern const v256_t g_1461732a0;
extern const v256_t g_1461732c0;
extern const uint8_t g_1465009c0[];
extern const uint8_t g_146500a10[];
extern uint32_t g_148fe0f94;

uint64_t sub_140431c20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_140431c80(void *a1, uint16_t a2, uint32_t a3);
struct class_1465009c0 *sub_140431ce0(struct s_140431d90_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
