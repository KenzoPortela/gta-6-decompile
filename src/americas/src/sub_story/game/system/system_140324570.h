#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#define s_140324570_32 s_140001550_32
#define s_140324570_33 s_140003a10_33
#define s_140324570_34 s_140003ab0_34
#define s_140324570_36 s_140003a10_33

#define FD_SLOTS_class_146187ea0 FD_SLOTS_class_146187c20
struct class_146187ea0_vtbl { FD_SLOTS_class_146187ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187ea0_vtbl) == 312, "");
#define FD_FIELDS_class_146187ea0 FD_FIELDS_class_146187c20
struct class_146187ea0 { union { struct class_146187ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187ea0 
#ifdef __cplusplus
struct class_146187ea0 * ctor(uint64_t a2); struct class_146187ea0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2); uint64_t vf1(); uint64_t vf24(uint64_t a2); uint64_t vf25(void *a2); uint64_t vf27(uint64_t a2); uint64_t vf9(uint64_t a2); void vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187ea0) == 56, "");
struct s_140324570_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324570_0) == 37, "");
struct s_140324570_35 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[22];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324570_35) == 113, "");

struct s_140324570_0;

struct s_140324570_0 *sub_140324570(struct s_140324570_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
