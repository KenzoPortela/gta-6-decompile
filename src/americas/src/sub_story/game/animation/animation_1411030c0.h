#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141103360_32 s_1402452f0_33
#define s_141103360_33 s_1402452f0_33

#define FD_SLOTS_class_146500c50 FD_SLOTS_class_1465004b0
struct class_146500c50_vtbl { FD_SLOTS_class_146500c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500c50_vtbl) == 56, "");
#define FD_FIELDS_class_146500c50 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[23]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[60]; \
            uint64_t f0x5c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x20[65]; \
            uint64_t f0x61_64; \
        }; \
    };
struct class_146500c50 { union { struct class_146500c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500c50 
#ifdef __cplusplus
struct class_146500c50 * ctor(struct s_141399990_1 *a2, uint64_t a3, void *a4); struct class_146500c50 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140026960_0 *a2); void * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500c50) == 128, "");
struct s_1411031a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411031a0_0) == 37, "");
#define s_1411030f0_0 class_146500c50

struct class_146500c50;
struct s_1411031a0_0;

extern uint64_t g_148fc31d0;
extern uint64_t g_148fc31f0;
extern uint32_t g_148fc3230;
extern uint32_t g_148fc3234;
extern uint64_t g_148fc3238;
extern uint8_t g_148fc3258[];

void sub_1411030f0(struct class_146500c50 *a1);
uint64_t sub_141103150(uint32_t a1, uint32_t a2);
void sub_1411031a0(struct s_1411031a0_0 *a1);
void sub_141103250(uint32_t a1);
void sub_141103310(uint32_t a1, uint32_t a2);
void sub_141103360(uint32_t a1);

#ifdef __cplusplus
}
#endif
