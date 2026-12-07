#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#define s_14408f020_0 s_1400525e0_35
#define s_1440ab850_0 s_1400525e0_35

#define FD_SLOTS_class_1465e7fe0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465e7fe0_vtbl { FD_SLOTS_class_1465e7fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fe0_vtbl) == 40, "");
#define FD_SLOTS_class_1465e8530 FD_SLOTS_class_1465eaa20
struct class_1465e8530_vtbl { FD_SLOTS_class_1465e8530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8530_vtbl) == 24, "");
#define FD_FIELDS_class_1465e7fe0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_1465e7fe0 { union { struct class_1465e7fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7fe0 
#ifdef __cplusplus
struct class_1465e7fe0 * ctor(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7fe0) == 10, "");
#define FD_FIELDS_class_1465e8530 FD_FIELDS_class_1465eaa20
struct class_1465e8530 { union { struct class_1465e8530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8530 
#ifdef __cplusplus
struct class_1465e8530 * ctor(); struct class_1465e8530 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400525e0_35 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8530) == 112, "");

struct class_1465e7fe0;
struct class_1465e8010;
struct class_1465e8070;
struct class_1465e8530;
struct s_1400525e0_35;
struct s_1400525e0_35;

uint64_t sub_1419467b0(struct s_1440ab850_0 *a1, uint8_t a2);
uint64_t sub_141946820(struct s_1440ab850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
