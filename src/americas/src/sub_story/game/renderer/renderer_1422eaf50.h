#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1413c2ed0.h"
#define s_1422eaf80_32 s_140054df0_0
#define s_1422eaf80_33 s_140063cc0_0

#define FD_SLOTS_class_1461b1b00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1461b1b00_vtbl { FD_SLOTS_class_1461b1b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b00_vtbl) == 64, "");
#define FD_SLOTS_class_1461c9e70 FD_SLOTS_class_1461ae530
struct class_1461c9e70_vtbl { FD_SLOTS_class_1461c9e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e70_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1b00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint32_t f0x24_32; \
        }; \
    };
struct class_1461b1b00 { union { struct class_1461b1b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1b00 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b00) == 40, "");
#define FD_FIELDS_class_1461c9e70 FD_FIELDS_class_1461ae530 \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1461c9e70 { union { struct class_1461c9e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9e70 
#ifdef __cplusplus
struct class_1461c9e70 * ctor(); struct class_1461c9e70 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9e70) == 48, "");
#define s_1422eaf80_0 class_1461c9e70

struct class_1461ae630;
struct class_1461b1b00;
struct class_1461c9e70;
struct s_14127ac00_0;

extern const uint8_t g_1461b1b00[];

uint64_t sub_1422eaf80(struct class_1461c9e70 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
