#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#define s_140116460_0 s_14000b5b0_32
#define s_144da64b0_0 s_1400525e0_35

#define FD_SLOTS_class_1465e86f0 FD_SLOTS_class_1465e8690
struct class_1465e86f0_vtbl { FD_SLOTS_class_1465e86f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86f0_vtbl) == 24, "");
#define FD_FIELDS_class_1465e86f0 FD_FIELDS_class_1465e8690 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x49[7]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x49[7]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_1465e86f0 { union { struct class_1465e86f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e86f0 
#ifdef __cplusplus
struct class_1465e86f0 * ctor(); struct class_1465e86f0 * deleting_dtor(uint32_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86f0) == 104, "");
struct s_140116500_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116500_1) == 16, "");
struct s_140116500_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140116500_32) == 40, "");
#define s_1401162c0_0 class_1465e86f0
#define s_140116500_0 class_1465e86f0
#define s_1401162b0_0 class_1465e87d0
#define s_140116330_0 class_1465e87d0
#define s_1401164a0_0 class_1465e87d0

#define s_1401162b0_0 class_1465e87d0
struct class_1465e87d0;
#define s_1401162c0_0 class_1465e86f0
struct class_1465e86f0;
#define s_140116330_0 class_1465e87d0
struct class_1465e87d0;
struct s_14000b5b0_32;
#define s_1401164a0_0 class_1465e87d0
struct class_1465e87d0;
#define s_140116500_0 class_1465e86f0
struct class_1465e86f0;
struct s_140116500_1;
struct s_1403ca990_0;
struct s_1400525e0_35;

void sub_1401162b0(struct s_1401162b0_0 *a1);
int8_t sub_1401162c0(struct s_1401162c0_0 *a1, struct s_144da64b0_0 *a2);
void sub_140116330(struct s_140116330_0 *a1, uint32_t a2);
int32_t sub_140116460(struct s_140116460_0 *a1);
void sub_140116470(struct s_1403ca990_0 *a1, uint128_t a2, uint128_t a3);
float sub_1401164a0(struct s_1401164a0_0 *a1, uint32_t a2, uint32_t a3);
void sub_140116500(struct s_140116500_0 *a1, struct s_140116500_1 *a2);

#ifdef __cplusplus
}
#endif
