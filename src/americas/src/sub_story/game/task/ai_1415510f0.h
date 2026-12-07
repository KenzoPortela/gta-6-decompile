#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#define s_1415510f0_32 s_140001550_32
#define s_1415510f0_33 s_140003a10_33
#define s_1415510f0_34 s_140003fc0_33
#define s_1415510f0_35 s_140003a10_33
#define s_1415510f0_36 s_140003a10_33
#define s_1415510f0_37 s_140003a10_33
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_1465f6470 FD_SLOTS_class_1465f6450
struct class_1465f6470_vtbl { FD_SLOTS_class_1465f6470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6470_vtbl) == 24, "");
#define FD_FIELDS_class_1465f6470 FD_FIELDS_class_1465f6450 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8c[20]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t f0xa4_8; \
            uint8_t f0xa5_8; \
            uint8_t f0xa6_8; \
            uint8_t f0xa7_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8c[20]; \
            uint64_t f0xa0_64; \
        }; \
    };
struct class_1465f6470 { union { struct class_1465f6470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6470 
#ifdef __cplusplus
struct class_1465f6470 * ctor(uint128_t a2); struct class_1465f6470 * deleting_dtor(uint32_t a2); uint64_t vf2(); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6470) == 168, "");

struct class_14652e0f0;
struct s_1400016d0_33;

extern const uint8_t g_14652e0f0[];
extern const uint8_t g_14652e510[];
extern uint32_t g_149298a48;
extern uint32_t g_149298a4c;
extern uint32_t g_149298a54;
extern uint32_t g_149298a58;
extern uint32_t g_149298a5c;
extern uint32_t g_149298a60;
extern uint32_t g_149298a64;
extern uint32_t g_149298a68;
extern uint8_t g_14a955047;


#ifdef __cplusplus
}
#endif
