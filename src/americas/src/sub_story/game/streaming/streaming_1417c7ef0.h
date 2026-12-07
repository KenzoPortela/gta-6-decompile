#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1417c8420_32 s_1407fbba0_35
#define s_1417c8300_0 s_140c2e1d0_0
#define s_1417c8300_32 s_140c2e1d0_32
#define s_1417c7f90_32 s_140073030_34
#define s_1417c8070_32 s_1417c7f90_32
#define s_1417c7f90_33 s_140014c20_0
#define s_1417c8070_33 s_1400535c0_34
#define s_1417c8170_0 s_140006c10_32
#define s_1417c8210_32 s_14035e180_0
#define s_1417c8360_32 s_1400c69e0_33
#define s_1417c8360_33 s_1400c69e0_33

#define FD_SLOTS_class_1465ba3d0 FD_SLOTS_class_1465bf060
struct class_1465ba3d0_vtbl { FD_SLOTS_class_1465ba3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba3d0_vtbl) == 112, "");
#define FD_SLOTS_class_1466474a0 FD_SLOTS_class_146647b40
struct class_1466474a0_vtbl { FD_SLOTS_class_1466474a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466474a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465ba3d0 FD_FIELDS_class_1465bf060
struct class_1465ba3d0 { union { struct class_1465ba3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba3d0 
#ifdef __cplusplus
struct class_1465ba3d0 * ctor(struct class_1466474a0 *a2); struct class_1465ba3d0 * deleting_dtor(uint32_t a2); uint64_t vf6(uint64_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba3d0) == 1640, "");
#define FD_FIELDS_class_1466474a0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1466474a0 { union { struct class_1466474a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466474a0 
#ifdef __cplusplus
struct class_1465ba3d0 * vf1(); struct class_1466474a0 * ctor(); struct class_1466474a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466474a0) == 48, "");
struct s_1417c8360_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c8360_0) == 160, "");
#define s_1417c8070_0 class_1465ba3d0
#define s_1417c8420_0 class_1465c0790
#define s_1417c7ef0_32 class_146628a10
#define s_1417c8210_1 class_1466500b0
#define s_1417c8300_1 class_1466500b0

struct class_1465ba3d0;
struct class_1465bf060;
struct class_1465c0790;
struct class_1466474a0;
struct class_1466500b0;
struct s_1408e4d10_0;
struct s_140006c10_32;
struct s_140c2e1d0_0;
struct s_1417c8360_0;

extern const uint8_t g_1465ba3d0[];
extern const uint8_t g_1465bf060[];
extern const uint8_t g_1465c0790[];

void sub_1417c8070(struct class_1465ba3d0 *a1);
int8_t sub_1417c8170(struct s_1417c8170_0 *a1);
int8_t sub_1417c81a0(uint64_t a1);
struct s_1408e4d10_0 *sub_1417c82d0(struct s_1408e4d10_0 *a1);
struct s_1417c8300_0 *sub_1417c8300(struct s_1417c8300_0 *a1, struct class_1466500b0 *a2);
int8_t sub_1417c8360(struct s_1417c8360_0 *a1);

#ifdef __cplusplus
}
#endif
