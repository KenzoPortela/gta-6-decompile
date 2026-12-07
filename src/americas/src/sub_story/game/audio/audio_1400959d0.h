#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"

#define FD_SLOTS_class_1465053a0 FD_SLOTS_class_146501de0
struct class_1465053a0_vtbl { FD_SLOTS_class_1465053a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465053a0_vtbl) == 240, "");
#define FD_FIELDS_class_1465053a0 FD_FIELDS_class_146501de0
struct class_1465053a0 { union { struct class_1465053a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465053a0 
#ifdef __cplusplus
int32_t vf1(); struct class_1465053a0 * vf0(uint32_t a2); uint64_t vf18(struct class_146622850 *a2); void * vf19(void *a2); void vf11(); void vf23(); void vf24(uint64_t a2, uint64_t a3, uint64_t a4); void vf25(); void vf26(); void vf27(uint64_t a2, uint64_t a3, uint64_t a4); void vf28();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465053a0) == 1028, "");
struct s_1400959d0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400959d0_32) == 124, "");
#define s_1400959d0_0 class_1465053a0

struct class_1465053a0;

void sub_1400959d0(struct class_1465053a0 *a1);

#ifdef __cplusplus
}
#endif
