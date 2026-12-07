#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141015a20.h"
#define s_141d0cdf0_32 s_140001440_32
#define s_141d0cdf0_33 s_1403e7e90_32
#define s_141d0cdf0_34 s_14007cb40_32
#define s_141d0cdf0_35 s_14003d350_38
#define s_141d0cdf0_37 s_1400019e0_34
#define s_141015ba0_0 s_140a7ba40_1

#define FD_SLOTS_class_1465caa30 FD_SLOTS_class_1465cab40
struct class_1465caa30_vtbl { FD_SLOTS_class_1465caa30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa30_vtbl) == 80, "");
#define FD_FIELDS_class_1465caa30 FD_FIELDS_class_1465cab40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            uint32_t f0x94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[12]; \
            uint32_t f0x8c_32; \
        }; \
    };
struct class_1465caa30 { union { struct class_1465caa30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465caa30 
#ifdef __cplusplus
struct class_1465caa30 * ctor_2(struct s_1400095e0_35 *a2); struct class_1465caa30 * vf3(uint32_t a2); void ctor(); void vf8(struct s_140a7ba40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa30) == 152, "");
struct s_141d0cdf0_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[96];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0cdf0_36) == 152, "");

struct class_1465caa30;
struct s_140a7ba40_1;


#ifdef __cplusplus
}
#endif
