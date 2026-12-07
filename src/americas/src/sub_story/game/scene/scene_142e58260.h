#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142e582f0_32 s_140a79160_32
#define s_142e584e0_32 s_140ed14d0_32
#define s_142e584e0_33 s_140ed14d0_33
#define s_142e58720_0 s_140049890_33
#define s_142e58760_32 s_14000cce0_41
#define s_142e588a0_32 s_140073030_34
#define s_142e58bd0_32 s_1400ffb50_32
#define s_142e58c30_32 s_1412db420_34

#define FD_SLOTS_class_1463871c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463871c0_vtbl { FD_SLOTS_class_1463871c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463871c0_vtbl) == 56, "");
#define FD_SLOTS_class_14638b550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b550_vtbl { FD_SLOTS_class_14638b550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b550_vtbl) == 72, "");
#define FD_SLOTS_class_14638ca10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638ca10_vtbl { FD_SLOTS_class_14638ca10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca10_vtbl) == 32, "");
#define FD_FIELDS_class_1463871c0 FD_FIELDS_class_1466c7160
struct class_1463871c0 { union { struct class_1463871c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463871c0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463871c0 * ctor(struct class_14638b550 *a2); struct class_1463871c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463871c0) == 1640, "");
#define FD_FIELDS_class_14638b550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14638b550 { union { struct class_14638b550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b550 
#ifdef __cplusplus
struct class_1463871c0 * vf4(); struct class_14638b550 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b550) == 32, "");
#define FD_FIELDS_class_14638ca10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638ca10 { union { struct class_14638ca10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ca10 
#ifdef __cplusplus
struct class_14638ca10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca10) == 48, "");
struct s_142e58960_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e58960_0) == 16, "");
struct s_142e58960_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e58960_32) == 24, "");
struct s_142e58bd0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e58bd0_0) == 12, "");
#define s_142e58660_1 class_14638b550

struct class_1463871c0;
struct class_14638b550;
struct class_14638ca10;
struct class_14659e650;
struct s_140049890_33;
struct s_142e58960_0;
struct s_142e58bd0_0;

extern const uint8_t g_1463871c0[];
extern const uint8_t g_14638b550[];
extern const uint8_t g_14638ca10[];
extern uint64_t g_146a402f0;
extern uint32_t g_148564688;
extern uint32_t g_14856468c;
extern uint64_t g_148564690;

struct class_14638b550 *sub_142e58260(void);
void sub_142e582a0(uint64_t a1, struct class_14638b550 *a2);
struct class_14659e650 *class_14638b550__vf8(void);
void sub_142e58720(struct s_142e58720_0 *a1);
int8_t class_1463871c0__vf1(uint64_t a1, uint32_t a2);
void *class_1463871c0__vf2(uint64_t a1, void *a2);
void sub_142e58960(struct s_142e58960_0 *a1, uint32_t a2);
void sub_142e58bd0(struct s_142e58bd0_0 *a1);

#ifdef __cplusplus
}
#endif
