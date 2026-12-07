#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c8b20_32 s_14004a9e0_33
#define s_1448c8b80_32 s_14004a9e0_33
#define s_1448c8bd0_32 s_14004a9e0_33
#define s_1448c8c60_32 s_14004a9e0_33

#define FD_SLOTS_class_1466901d0 FD_SLOTS_class_14671b360
struct class_1466901d0_vtbl { FD_SLOTS_class_1466901d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466901d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466901d0 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[5]; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[5]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1466901d0 { union { struct class_1466901d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466901d0 
#ifdef __cplusplus
struct class_1466901d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466901d0) == 72, "");

struct class_14659e650;
struct class_1466901d0;

extern const uint8_t g_1466901d0[];
extern uint64_t g_146dd7698;
extern uint64_t g_149fea118;
extern uint64_t g_149fea130;
extern uint64_t g_149fea138;
extern uint64_t g_149fea140;

uint64_t class_146690260__vf1(void);
struct class_14659e650 *class_146690260__vf2(void);
uint64_t class_146690260__vf3(void);
uint64_t class_146690260__vf4(void);
struct class_1466901d0 *sub_1448c8c20(void);
uint64_t class_1466901d0__vf1(void);

#ifdef __cplusplus
}
#endif
