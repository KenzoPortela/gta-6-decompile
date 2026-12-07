#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

#define FD_SLOTS_class_1465294b0 FD_SLOTS_class_146186550
struct class_1465294b0_vtbl { FD_SLOTS_class_1465294b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465294b0_vtbl) == 136, "");
#define FD_FIELDS_class_1465294b0 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x480_32; \
            uint32_t f0x484_32; \
            uint8_t _pad_0x488[96]; \
            uint64_t f0x4e8_64;  \
            uint64_t f0x4f0_64;  \
            uint64_t f0x4f8_64; \
            uint8_t _pad_0x500[80]; \
            uint64_t f0x550_64;  \
            uint64_t f0x558_64;  \
            uint64_t f0x560_64; \
            uint8_t _pad_0x568[80]; \
            uint64_t f0x5b8_64;  \
            uint64_t f0x5c0_64;  \
            uint64_t f0x5c8_64; \
            uint8_t _pad_0x5d0[80]; \
            uint64_t f0x620_64;  \
            uint64_t f0x628_64;  \
            uint64_t f0x630_64; \
            uint8_t _pad_0x638[80]; \
            uint64_t f0x688_64;  \
            uint64_t f0x690_64;  \
            uint64_t f0x698_64; \
            uint8_t _pad_0x6a0[80]; \
            uint64_t f0x6f0_64;  \
            uint64_t f0x6f8_64;  \
            uint64_t f0x700_64; \
            uint32_t f0x708_32; \
            uint32_t f0x70c_32; \
            uint64_t f0x710_64;  \
            uint8_t _pad_0x718[32]; \
            uint64_t f0x738_64;  \
            uint32_t f0x740_32; \
            uint8_t _pad_0x744[4]; \
            uint16_t f0x748_16; \
            uint16_t f0x74a_16; \
            uint16_t f0x74c_16; \
            uint16_t f0x74e_16; \
            uint8_t _pad_0x750[32]; \
            uint64_t f0x770_64;  \
            uint8_t _pad_0x778[8]; \
            uint64_t f0x780_64;  \
            uint8_t _pad_0x788[208]; \
            uint64_t f0x858_64;  \
            uint32_t f0x860_32; \
            uint8_t _pad_0x864[4]; \
            uint16_t f0x868_16; \
            uint16_t f0x86a_16; \
            uint16_t f0x86c_16; \
            uint16_t f0x86e_16; \
            uint8_t _pad_0x870[32]; \
            uint64_t f0x890_64;  \
            uint8_t _pad_0x898[8]; \
            uint64_t f0x8a0_64;  \
            uint8_t _pad_0x8a8[208]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x480_64; \
            uint8_t _pad1_0x488[698]; \
            uint16_t f0x742_16; \
            uint8_t _pad1_0x744[286]; \
            uint16_t f0x862_16; \
        }; \
    };
struct class_1465294b0 { union { struct class_1465294b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465294b0 
#ifdef __cplusplus
struct class_1465294b0 * ctor(); struct class_1465294b0 * deleting_dtor(uint32_t a2); void sub_141308460(struct s_1400548c0_2 *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_2 *a4); void sub_141ed3b20(); void sub_143b25020(); void sub_143b25180(struct s_1400548c0_2 *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_2 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465294b0) == 2424, "");
struct s_14067b730_32 {
    uint8_t _pad_0x0[1784];
    uint8_t f0x6f8_8;
    uint8_t _pad_0x6f9[1];
    uint8_t f0x6fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067b730_32) == 1787, "");
#define s_14067b790_0 class_146186300

struct class_1461867f0;
struct class_1465294b0;

extern uint32_t g_14a4a0434;
extern uint8_t g_14a4a0440[];

int8_t sub_14067b730(void);
int8_t sub_14067b770(struct class_1461867f0 *a1);
int8_t sub_14067b790(struct class_1465294b0 *a1);

#ifdef __cplusplus
}
#endif
