#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465be340 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be340_vtbl { FD_SLOTS_class_1465be340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be340_vtbl) == 112, "");
#define FD_SLOTS_class_146646b40 FD_SLOTS_class_146647b40
struct class_146646b40_vtbl { FD_SLOTS_class_146646b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646b40_vtbl) == 32, "");
#define FD_FIELDS_class_1465be340 FD_FIELDS_class_1466c7160
struct class_1465be340 { union { struct class_1465be340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be340 
#ifdef __cplusplus
struct class_1465be340 * ctor(struct class_146646b40 *a2); struct class_1465be340 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be340) == 1640, "");
#define FD_FIELDS_class_146646b40 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[80]; \
            uint32_t f0x60_32; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t _pad_0x6e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[84]; \
            uint64_t f0x64_64; \
            uint16_t f0x6c_16; \
        }; \
    };
struct class_146646b40 { union { struct class_146646b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646b40 
#ifdef __cplusplus
struct class_1465b9670 * vf1(); struct class_146646b40 * ctor(); struct class_146646b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646b40) == 112, "");

struct class_1465be340;
struct class_146646b40;

extern const uint8_t g_1465be340[];


#ifdef __cplusplus
}
#endif
