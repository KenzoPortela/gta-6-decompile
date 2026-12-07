#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2890 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2890_vtbl { FD_SLOTS_class_1463e2890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2890_vtbl) == 56, "");
#define FD_FIELDS_class_1463e2890 FD_FIELDS_class_1466c7160
struct class_1463e2890 { union { struct class_1463e2890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2890 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e2890 * ctor(struct class_1463e8800 *a2); struct class_1463e2890 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2890) == 1640, "");
struct s_141b0f820_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0f820_32) == 52, "");
#define s_141b0f820_0 class_1463e2890
#define s_141b0f820_33 class_146628a10
#define s_141b0f820_34 class_146628a10

struct class_1463e2890;

void sub_141b0f820(struct class_1463e2890 *a1);
void *sub_141b0f9c0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
