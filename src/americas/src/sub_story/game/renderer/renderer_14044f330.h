#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#define s_14044f330_1 s_14003d350_38
#define s_14044f330_32 s_1400019e0_34

#define FD_SLOTS_class_14634d3f0 FD_SLOTS_class_146354540 \
    fn_t vf10; \
    fn_t vf11;
struct class_14634d3f0_vtbl { FD_SLOTS_class_14634d3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d3f0_vtbl) == 96, "");
#define FD_FIELDS_class_14634d3f0 FD_FIELDS_class_146354540 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x84[12]; \
            uint32_t f0x90_32; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[35]; \
            uint32_t f0xb8_32; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x84[56]; \
            uint64_t f0xbc_64; \
        }; \
    };
struct class_14634d3f0 { union { struct class_14634d3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d3f0 
#ifdef __cplusplus
int32_t vf7(struct s_140051d40_34 *a2); int8_t vf10(struct s_1404cfaa0_0 *a2, uint32_t a3); struct class_14634d3f0 * ctor(); struct class_14634d3f0 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_1404cfc50_1 *a2); void dtor(); void vf6(struct s_140051d40_34 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d3f0) == 196, "");

struct class_14634d3f0;
struct s_14003d350_38;

extern uint64_t g_147c28018;
extern uint8_t g_14983c188[];
extern uint8_t g_14983c388[];
extern uint32_t g_14983c38c;
extern uint32_t g_14983c390;

uint64_t class_14634d3f0__vf4(struct class_14634d3f0 *self, struct s_14044f330_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
