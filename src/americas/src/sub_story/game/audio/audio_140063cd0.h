#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#define s_140063cd0_0 s_14003f3f0_0
#define s_140063cd0_32 s_140032130_34
#define s_140063cd0_33 s_140001550_32
#define s_140063cd0_36 s_14005bce0_47
#define s_140063cd0_37 s_140032130_34

#define FD_SLOTS_class_146186300 FD_SLOTS_class_146186550
struct class_146186300_vtbl { FD_SLOTS_class_146186300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186300_vtbl) == 136, "");
#define FD_FIELDS_class_146186300 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x480[12]; \
            uint8_t f0x48c_8; \
            uint8_t f0x48d_8; \
            uint8_t _pad_0x48e[18]; \
            uint64_t f0x4a0_64;  \
            uint8_t _pad_0x4a8[8]; \
            uint32_t f0x4b0_32; \
            uint8_t _pad_0x4b4[84]; \
            uint64_t f0x508_64;  \
            uint64_t f0x510_64;  \
            uint64_t f0x518_64; \
            uint8_t _pad_0x520[104]; \
            uint64_t f0x588_64;  \
            uint32_t f0x590_32; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint16_t f0x59a_16; \
            uint16_t f0x59c_16; \
            uint16_t f0x59e_16; \
            uint8_t _pad_0x5a0[96]; \
            uint64_t f0x600_64; \
            uint32_t f0x608_32; \
            uint8_t _pad_0x60c[4]; \
            uint64_t f0x610_64;  \
            uint8_t _pad_0x618[16]; \
            uint32_t f0x628_32; \
            uint32_t f0x62c_32; \
            uint64_t f0x630_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[274]; \
            uint16_t f0x592_16; \
        }; \
    };
struct class_146186300 { union { struct class_146186300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186300 
#ifdef __cplusplus
struct class_146186300 * ctor(); struct class_146186300 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_140141810_42 *a2); void sub_141b8e670(struct s_1404184a0_51 *a2); void sub_1421b8b20(); void sub_1421b8bd0(); void sub_145b47ff0(); void sub_145b485b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186300) == 1592, "");
struct s_140063cd0_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140063cd0_34) == 4080, "");
#define s_140063cd0_35 class_146186300

struct s_14003f3f0_0;

void sub_140063cd0(struct s_140063cd0_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
