#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/control/control_14232c3b0.h"

#define FD_SLOTS_class_1461bba20 FD_SLOTS_class_1461bbb00
struct class_1461bba20_vtbl { FD_SLOTS_class_1461bba20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bba20_vtbl) == 224, "");
#define FD_SLOTS_class_1461ba540 FD_SLOTS_class_1461b9c20
struct class_1461ba540_vtbl { FD_SLOTS_class_1461ba540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba540_vtbl) == 248, "");
#define FD_FIELDS_class_1461bba20 FD_FIELDS_class_1461bbb00
struct class_1461bba20 { union { struct class_1461bba20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bba20 
#ifdef __cplusplus
uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bba20) == 152, "");
#define FD_FIELDS_class_1461ba540 FD_FIELDS_class_1461b9c20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t _pad_0xa2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[8]; \
            uint16_t f0xa0_16; \
        }; \
    };
struct class_1461ba540 { union { struct class_1461ba540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ba540 
#ifdef __cplusplus
int32_t vf21(void *a2); int8_t vf3(void *a2); struct class_1461ba540 * ctor(); void vf23(); void vf24(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ba540) == 168, "");

struct class_1461ba540;
struct class_1461bba20;
struct class_14659e650;

extern const uint8_t g_1461ba130[];
extern const uint8_t g_1461ba140[];
extern const uint8_t g_1461ba150[];
extern const uint8_t g_1461ba160[];
extern const uint8_t g_1461ba170[];
extern const uint8_t g_1461ba540[];
extern const uint8_t g_1461bba20[];
extern const uint8_t g_1461bbb00[];
extern uint64_t g_146868588;
extern uint64_t g_146868690;
extern uint8_t g_14686a8e0[];
extern uint8_t g_14686a8e4[];
extern uint8_t g_14686a8e8[];
extern uint8_t g_14686a8ec[];
extern uint8_t g_14686a8f0[];
extern uint8_t g_14686a8f4[];
extern uint8_t g_14686a8f8[];

struct class_1461ba540 *sub_142329670(void);
void sub_1423296a0(uint64_t a1, struct class_1461ba540 *a2);
uint64_t sub_1423296b0(uint64_t a1, struct class_1461bba20 *a2);
struct class_14659e650 *class_1461bbb00__vf2(void);
uint64_t sub_1423297b0(uint64_t a1, uint32_t a2);
uint64_t sub_1423297d0(uint64_t a1, uint32_t a2);
uint64_t sub_1423297f0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461bba20__vf2(void);
uint64_t sub_142329820(void *a1);
uint64_t sub_142329830(uint64_t a1, uint32_t a2);
uint64_t sub_142329850(uint64_t a1, uint32_t a2);
uint64_t sub_142329870(uint64_t a1, uint32_t a2);
uint64_t sub_142329890(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
