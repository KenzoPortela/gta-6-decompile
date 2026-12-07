#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140e6cb60_33 s_140001440_32
#define s_140e6cb60_38 s_1401279b0_32
#define s_140e6cb60_39 s_14018d010_32

#define FD_SLOTS_class_14662c4b0 FD_SLOTS_class_1461d2110
struct class_14662c4b0_vtbl { FD_SLOTS_class_14662c4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c4b0_vtbl) == 288, "");
#define FD_FIELDS_class_14662c4b0 FD_FIELDS_class_1461d2110
struct class_14662c4b0 { union { struct class_14662c4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c4b0 
#ifdef __cplusplus
struct class_14662c4b0 * ctor(uint64_t a2); struct class_14662c4b0 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c4b0) == 1640, "");
struct s_140e6cb60_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb60_34) == 112, "");
struct s_140e6cb60_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[504];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[608];
    union { uint32_t f0x478_32; float f0x478_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb60_35) == 1148, "");
struct s_140e6cb60_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb60_36) == 24, "");
struct s_140e6cb60_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cb60_37) == 32, "");
#define s_140e6cb60_32 class_1465fb480

struct class_14662c4b0;


#ifdef __cplusplus
}
#endif
