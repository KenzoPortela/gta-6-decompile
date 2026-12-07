#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#define s_140086fd0_32 s_14001b020_1
#define s_140086fd0_34 s_14001b020_1

#define FD_SLOTS_class_14651ca30 FD_SLOTS_class_146186550
struct class_14651ca30_vtbl { FD_SLOTS_class_14651ca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ca30_vtbl) == 136, "");
#define FD_FIELDS_class_14651ca30 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x480[136]; \
            uint64_t f0x508_64;  \
            uint8_t _pad_0x510[120]; \
            uint64_t f0x588_64;  \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint16_t f0x59a_16; \
            uint16_t f0x59c_16; \
            uint16_t f0x59e_16; \
            uint8_t _pad_0x5a0[136]; \
            uint64_t f0x628_64;  \
            uint8_t _pad_0x630[552]; \
            uint64_t f0x858_64;  \
            uint64_t f0x860_64;  \
            uint64_t f0x868_64;  \
            uint8_t _pad_0x870[96]; \
            union { uint64_t f0x8d0_64; struct class_14651ca30 *f0x8d0_p; }; \
            uint64_t f0x8d8_64;  \
            uint8_t _pad_0x8e0[200]; \
            uint32_t f0x9a8_32; \
            uint32_t f0x9ac_32; \
            uint32_t f0x9b0_32; \
            uint32_t f0x9b4_32; \
            uint32_t f0x9b8_32; \
            uint32_t f0x9bc_32; \
            uint32_t f0x9c0_32; \
            uint32_t f0x9c4_32; \
            uint8_t f0x9c8_8; \
            uint8_t _pad_0x9c9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[274]; \
            uint16_t f0x592_16; \
        }; \
    };
struct class_14651ca30 { union { struct class_14651ca30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ca30 
#ifdef __cplusplus
int32_t vf3(void *a2); struct class_14651ca30 * ctor(); struct class_14651ca30 * deleting_dtor(uint32_t a2); void sub_1407ce780(); void sub_14390d5d0(); void sub_1439569b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ca30) == 2512, "");
struct s_140086fd0_0 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086fd0_0) == 1096, "");
struct s_140086fd0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086fd0_33) == 72, "");

struct class_14651ca30;

extern uint64_t g_1499f7248;

void sub_140086fd0(struct class_14651ca30 *a1, void *a2);

#ifdef __cplusplus
}
#endif
