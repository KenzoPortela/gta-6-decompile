#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_1431c14b0_32 s_140001440_32
#define s_1431c1580_0 s_140d1b0b0_1
#define s_1431c1580_1 s_140d1b0b0_1
#define s_1431c15a0_32 s_140001440_32

#define FD_SLOTS_class_1463d6060 FD_SLOTS_class_1463d6080
struct class_1463d6060_vtbl { FD_SLOTS_class_1463d6060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6060_vtbl) == 24, "");
#define FD_SLOTS_class_1463d6270 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6270_vtbl { FD_SLOTS_class_1463d6270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6270_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6060 FD_FIELDS_class_1463d6080
struct class_1463d6060 { union { struct class_1463d6060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6060 
#ifdef __cplusplus
struct class_1463d6060 * ctor(struct class_1463d6270 *a2, uint64_t a3); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6060) == 24, "");
#define FD_FIELDS_class_1463d6270 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint64_t f0xc_64; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d6270 { union { struct class_1463d6270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6270 
#ifdef __cplusplus
struct class_1463d6060 * vf2(uint64_t a2); struct class_1463d6270 * ctor(); struct class_1463d6270 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6270) == 24, "");
struct s_1431c14f0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c14f0_2) == 24, "");
#define s_1431c1410_32 class_146628a10

struct class_1463d6060;
struct class_1463d6270;
struct class_14659e650;
struct s_1431c14f0_2;
struct s_140d1b0b0_1;
struct s_140d1b0b0_1;

extern const uint8_t g_1463d6060[];
extern const uint8_t g_1463d6270[];
extern uint64_t g_146ad3960;

struct class_1463d6270 *sub_1431c1360(void);
void sub_1431c1390(uint64_t a1, struct class_1463d6270 *a2);
struct class_14659e650 *class_1463d6270__vf1(void);
void sub_1431c14f0(uint32_t a1, uint32_t a2, struct s_1431c14f0_2 *a3);
struct s_1431c1580_0 *sub_1431c1580(struct s_1431c1580_0 *a1, struct s_1431c1580_1 *a2);

#ifdef __cplusplus
}
#endif
