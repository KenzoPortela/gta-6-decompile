#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#define s_142353260_32 s_14225b870_32
#define s_1423532d0_32 s_14225b870_32
#define s_142353330_32 s_14018ce40_0
#define s_142353380_32 s_14018ce40_0
#define s_1423533d0_32 s_14018ce40_0
#define s_142353420_32 s_14001a900_38
#define s_142353420_33 s_140003fc0_36
#define s_142353590_32 s_14001a900_38
#define s_142353590_33 s_140014c20_0
#define s_142353640_1 s_140003730_35
#define s_142353640_32 s_14001a900_38
#define s_142353640_33 s_140014c20_0
#define s_1408e9250_1 s_140173500_0

#define FD_SLOTS_class_1461bc690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc690_vtbl { FD_SLOTS_class_1461bc690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc690_vtbl) == 64, "");
#define FD_FIELDS_class_1461b2ec0 \
    uint8_t _pad_0x8[120]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[656]; \
    uint64_t f0x318_64;  \
    union { uint64_t f0x320_64; struct class_146625660 *f0x320_p; };
struct class_1461b2ec0 {
    union {
        struct __attribute__((packed)) { union { struct class_1461b2ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2ec0 };
        struct __attribute__((packed)) { uint8_t _at_class_1461b2890_base[1]; struct class_1461b2890 class_1461b2890_base; };
    };
#ifdef __cplusplus
struct class_1461b2ec0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2ec0) == 808, "");
#define FD_FIELDS_class_1461bc690 \
    uint8_t _pad_0x8[824];
struct class_1461bc690 { union { struct class_1461bc690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc690 
#ifdef __cplusplus
struct class_1461bc690 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc690) == 832, "");
struct s_142353260_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353260_0) == 672, "");
struct s_1423532d0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423532d0_0) == 672, "");
struct s_142353330_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353330_0) == 672, "");
struct s_142353380_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353380_0) == 672, "");
struct s_1423533d0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423533d0_0) == 672, "");
struct s_142353420_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[64];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142353420_0) == 680, "");

struct class_1461b2890;
struct class_1461b2ec0;
struct class_1461bc690;
struct class_14659e650;
struct s_140173500_0;
struct s_142353260_0;
struct s_1423532d0_0;
struct s_142353330_0;
struct s_142353380_0;
struct s_1423533d0_0;
struct s_142353420_0;
struct s_140003730_35;

extern const uint8_t g_1461b2ec0[];
extern const uint8_t g_1461bc690[];
extern const uint8_t g_1461bc6d0[];
extern uint64_t g_146861dd0;
extern uint32_t g_146861de0;
extern uint64_t g_146875e58;

struct class_1461bc690 *sub_1423530b0(void);
void sub_142353100(uint64_t a1, struct class_1461bc690 *a2);
struct s_142353420_0 *sub_142353230(struct s_142353420_0 *a1, uint32_t a2);
uint64_t sub_142353260(struct s_142353260_0 *a1);
uint64_t sub_1423532d0(struct s_1423532d0_0 *a1);
int8_t sub_142353330(struct s_142353330_0 *a1);
int8_t sub_142353380(struct s_142353380_0 *a1);
uint64_t sub_1423533d0(struct s_1423533d0_0 *a1);
void sub_142353420(struct s_142353420_0 *a1);
int8_t class_1461b2ec0__vf1_off1(uint64_t a1, void *a2);
void *class_1461b2ec0__vf2_off1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b2ec0__vf29_off1(void);
void sub_142353770(void *a1);
void sub_142353780(struct class_1461b2890 *a1);

#ifdef __cplusplus
}
#endif
