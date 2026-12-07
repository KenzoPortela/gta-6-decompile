#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140650680.h"

#define FD_SLOTS_class_1461ab1b0 \
    fn_t vf0; \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_1461ab1b0_vtbl { FD_SLOTS_class_1461ab1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab1b0_vtbl) == 208, "");
#define FD_FIELDS_class_1461ab1b0 FD_FIELDS_class_1461ab020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64; \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xe4[44]; \
            uint64_t f0x110_64; \
        }; \
    };
struct class_1461ab1b0 { union { struct class_1461ab1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab1b0 
#ifdef __cplusplus
int32_t vf19(); int32_t vf23(void *a2, uint32_t a3, struct s_140005030_32 *a4, uint64_t a5, uint64_t a6); int8_t vf12(); struct class_1461ab1b0 * ctor(struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); struct class_1461ab1b0 * ctor_2(void *a2, struct s_1403873b0_32 *a3); struct class_1461ab1b0 * vf0(uint32_t a2); struct s_140233cc0_35 * vf13(struct s_140233cc0_35 *a2); uint64_t vf10(); uint64_t vf11(); uint64_t vf21(); uint64_t vf22(); uint64_t vf24(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6); uint64_t vf8(); void * vf15(void *a2); void * vf7(); void vf17(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab1b0) == 280, "");
#define s_14073a220_0 class_14659e760

struct class_1461ab1b0;
#define s_14073a220_0 class_14659e760
struct class_14659e760;

uint64_t sub_14073a220(struct s_14073a220_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
