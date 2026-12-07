#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#define s_14224da30_32 s_14194c230_32
#define s_142a47430_0 s_141831030_0

#define FD_SLOTS_class_146199ec0 FD_SLOTS_class_146196a10
struct class_146199ec0_vtbl { FD_SLOTS_class_146199ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199ec0_vtbl) == 224, "");
#define FD_FIELDS_class_146199ec0 FD_FIELDS_class_146196a10
struct class_146199ec0 { union { struct class_146199ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146199ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199ec0) == 32, "");
struct s_14224da30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224da30_0) == 40, "");

struct class_14619a240;
struct s_14224da30_0;
struct s_141831030_0;

extern uint32_t g_14684b898;
extern uint32_t g_14684bb40;

int8_t class_14619a240__vf0(uint64_t a1, void *a2);
void *class_14619a240__vf1(uint64_t a1, void *a2);
uint64_t sub_14224da30(struct s_14224da30_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint32_t a5);
uint64_t class_146199ec0__vf26(uint64_t a1, struct s_142a47430_0 *a2);
void *class_146199ec0__vf1(uint64_t a1, void *a2);
void sub_14224dc20(void *a1);
void sub_14224dc30(void *a1);
int8_t class_146199ec0__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
