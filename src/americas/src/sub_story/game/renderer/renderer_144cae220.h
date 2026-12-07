#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144cae2c0_32 s_14004a9e0_33
#define s_144cae320_32 s_14004a9e0_33
#define s_144cae370_32 s_14004a9e0_33
#define s_144cae420_32 s_14004a9e0_33

#define FD_SLOTS_class_146720180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146720180_vtbl { FD_SLOTS_class_146720180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720180_vtbl) == 40, "");
#define FD_FIELDS_class_14671fad0 \
    uint8_t _pad_0x8[120]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[8];
struct class_14671fad0 {
    union {
        struct __attribute__((packed)) { union { struct class_14671fad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671fad0 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b070_base[1]; struct class_14671b070 class_14671b070_base; };
    };
#ifdef __cplusplus
struct class_14671fad0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671fad0) == 144, "");
#define FD_FIELDS_class_146720180 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_146720180 { union { struct class_146720180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720180 
#ifdef __cplusplus
struct class_146720180 * ctor(); struct class_146720180 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720180) == 40, "");

struct class_14659e650;
struct class_14671fad0;
struct class_146720180;

extern const uint8_t g_146720180[];
extern uint64_t g_14abbcda0;
extern uint64_t g_14abbcdb8;
extern uint64_t g_14abbcdc0;
extern uint64_t g_14abbcdc8;

struct class_146720180 *sub_144cae220(void);
void sub_144cae250(uint64_t a1, struct class_146720180 *a2);
uint64_t class_146720180__vf1(void);
struct class_14659e650 *class_146720180__vf2(void);
uint64_t class_146720180__vf3(void);
uint64_t class_146720180__vf4(void);
struct class_14671fad0 *sub_144cae3f0(void);
uint64_t class_14671fad0__vf1_off1(void);

#ifdef __cplusplus
}
#endif
