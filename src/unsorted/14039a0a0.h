#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14039a0a0_1 s_140055dd0_32
#define s_14039a140_1 s_14039a140_0

struct s_14039a140_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039a140_0) == 8, "");
struct s_14039a1c0_0 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039a1c0_0) == 8, "");
#define s_14039a180_1 class_1465a28c8
#define s_14039a1c0_1 class_1465a3018

struct class_1465a28c8;
struct class_1465a3018;
struct s_140055dd0_32;
struct s_14039a140_0;
struct s_14039a140_0;
#define s_14039a180_1 class_1465a28c8
struct class_1465a28c8;
struct s_14039a1c0_0;

void sub_14039a120(void *a1);
int8_t sub_14039a130(struct s_14039a140_0 *a1, struct s_14039a140_1 *a2);
int8_t sub_14039a140(struct s_14039a140_0 *a1, struct s_14039a140_1 *a2);
void sub_14039a1c0(struct s_14039a1c0_0 *a1, struct class_1465a3018 *a2);

#ifdef __cplusplus
}
#endif
