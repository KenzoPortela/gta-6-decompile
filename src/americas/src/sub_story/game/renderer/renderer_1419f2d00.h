#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_14493faf0.h"
#define s_1419f2d00_1 s_1400f9670_36
#define s_1419f2d00_32 s_140003fc0_36
#define s_1419f2d00_33 s_140003fc0_36
#define s_1419f2d00_34 s_140003fc0_36
#define s_1419f2d00_35 s_140003fc0_36
#define s_1419f2d00_36 s_140003fc0_36
#define s_1419f2d00_37 s_140003fc0_36

#define FD_SLOTS_class_1466975c0 FD_SLOTS_class_14669b200
struct class_1466975c0_vtbl { FD_SLOTS_class_1466975c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466975c0_vtbl) == 48, "");
#define FD_SLOTS_class_1466a26a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a26a0_vtbl { FD_SLOTS_class_1466a26a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a26a0_vtbl) == 48, "");
#define FD_FIELDS_class_1466975c0 FD_FIELDS_class_14669b200
struct class_1466975c0 { union { struct class_1466975c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466975c0 
#ifdef __cplusplus
struct class_1466975c0 * deleting_dtor(uint32_t a2); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466975c0) == 32, "");
#define FD_FIELDS_class_1466a26a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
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
struct class_1466a26a0 { union { struct class_1466a26a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a26a0 
#ifdef __cplusplus
struct class_1466a26a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a26a0) == 32, "");

struct s_1400f9670_36;

extern const uint8_t g_1466975c0[];
extern const uint8_t g_1466a26a0[];
extern uint8_t g_147bdf610[];
extern uint8_t g_149fee418;
extern uint64_t g_149fee420;
extern uint8_t g_149fee440[];
extern uint64_t g_149fee448;
extern uint8_t g_14abcd8f8;
extern uint64_t g_14abcd900;
extern uint8_t g_14abcd920[];
extern uint64_t g_14abcd928;

int32_t sub_1419f2d00(uint64_t a1, struct s_1419f2d00_1 *a2);

#ifdef __cplusplus
}
#endif
