#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1407947a0_32 s_140001550_32
#define s_1407947a0_33 s_140004550_1
#define s_1407947a0_35 s_140084730_16
#define s_1407947a0_36 s_140003a10_33
#define s_1407947a0_37 s_140003fc0_33
#define s_1407947a0_38 s_140003a10_33
#define s_1407947a0_39 s_140003a10_33

#define FD_SLOTS_class_14618cd18 FD_SLOTS_class_146209118
struct class_14618cd18_vtbl { FD_SLOTS_class_14618cd18 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618cd18_vtbl) == 8, "");
#define FD_FIELDS_class_14618cd18 FD_FIELDS_class_146209118
struct class_14618cd18 { union { struct class_14618cd18_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618cd18 
#ifdef __cplusplus
struct class_14618cd18 * ctor(void *a2); struct class_14618cd18 * ctor_2(void *a2); struct class_14618cd18 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618cd18) == 408, "");
struct s_140794690_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794690_0) == 24, "");
struct s_140794690_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794690_32) == 16, "");
struct s_140794730_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794730_32) == 8, "");
struct s_1407947a0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407947a0_34) == 56, "");

struct class_14618cd18;
struct s_140794690_0;

extern const uint8_t g_14618cd18[];

struct class_14618cd18 *sub_140794690(struct s_140794690_0 *a1);
void sub_140794730(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
