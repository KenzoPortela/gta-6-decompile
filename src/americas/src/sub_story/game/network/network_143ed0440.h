#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"

#define FD_SLOTS_class_14655f4f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f4f8_vtbl { FD_SLOTS_class_14655f4f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f4f8_vtbl) == 16, "");
#define FD_SLOTS_class_14655f508 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f508_vtbl { FD_SLOTS_class_14655f508 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f508_vtbl) == 16, "");
#define FD_SLOTS_class_14655f528 FD_SLOTS_class_14655f518
struct class_14655f528_vtbl { FD_SLOTS_class_14655f528 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f528_vtbl) == 16, "");
#define FD_SLOTS_class_1465607c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465607c8_vtbl { FD_SLOTS_class_1465607c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465607c8_vtbl) == 16, "");
#define FD_SLOTS_class_1465607d8 FD_SLOTS_class_14655f518
struct class_1465607d8_vtbl { FD_SLOTS_class_1465607d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465607d8_vtbl) == 16, "");
#define FD_FIELDS_class_14655f4f8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[16]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14655f4f8 { union { struct class_14655f4f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f4f8 
#ifdef __cplusplus
struct class_14655f4f8 * ctor(); struct class_14655f4f8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f4f8) == 112, "");
#define FD_FIELDS_class_14655f508 \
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
struct class_14655f508 { union { struct class_14655f508_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f508 
#ifdef __cplusplus
struct class_14655f508 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f508) == 32, "");
#define FD_FIELDS_class_14655f528 FD_FIELDS_class_14655f518 \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[15];
struct class_14655f528 { union { struct class_14655f528_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f528 
#ifdef __cplusplus
struct class_14655f528 * ctor(); struct class_14655f528 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f528) == 144, "");
#define FD_FIELDS_class_1465607c8 \
    uint64_t f0x8_64;
struct class_1465607c8 { union { struct class_1465607c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465607c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465607c8) == 16, "");
#define FD_FIELDS_class_1465607d8 FD_FIELDS_class_14655f518 \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[8]; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint64_t f0xb8_64;
struct class_1465607d8 { union { struct class_1465607d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465607d8 
#ifdef __cplusplus
struct class_1465607d8 * ctor(); struct class_1465607d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465607d8) == 192, "");

struct class_14655f4f8;
struct class_14655f508;
struct class_14655f518;
struct class_14655f528;
struct class_1465607c8;
struct class_1465607d8;
struct class_14659e650;

extern const uint8_t g_14655f4f8[];
extern const uint8_t g_14655f508[];
extern const uint8_t g_14655f528[];
extern const uint8_t g_1465607c8[];
extern const uint8_t g_1465607d8[];
extern uint64_t g_146c6d0a8;
extern uint64_t g_146c6d3c8;
extern uint64_t g_146c6d4c8;
extern uint64_t g_146c6d6a8;
extern uint64_t g_146c6d8d0;

struct class_1465607d8 *sub_143ed0440(void);
void sub_143ed0470(uint64_t a1, struct class_1465607d8 *a2);
struct class_14659e650 *class_1465607c8__vf1(void);
struct class_14659e650 *class_1465607d8__vf1(void);
struct class_14655f528 *sub_143ed0670(void);
void sub_143ed06a0(uint64_t a1, struct class_14655f528 *a2);
struct class_14659e650 *class_14655f528__vf1(void);
struct class_14655f518 *sub_143ed0780(void);
void sub_143ed07b0(uint64_t a1, struct class_14655f518 *a2);
struct class_14655f508 *sub_143ed07c0(void);
void sub_143ed0800(uint64_t a1, struct class_14655f508 *a2);
struct class_14659e650 *class_14655f508__vf1(void);
struct class_14655f4f8 *sub_143ed08d0(void);
void sub_143ed0900(uint64_t a1, struct class_14655f4f8 *a2);
struct class_14659e650 *class_14655f4f8__vf1(void);
struct class_1465607c8 *sub_143ed0ae0(void);
void sub_143ed0b10(uint64_t a1, struct class_1465607c8 *a2);

#ifdef __cplusplus
}
#endif
