#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409eb150_0 s_140068600_0
#define s_1409eaf40_32 s_1401338a0_32
#define s_1409eafb0_32 s_14055d480_35
#define s_1409eaff0_0 s_1401a0eb0_33

struct s_1409eafb0_0 {
    uint8_t _pad_0x0[172048];
    uint64_t f0x2a010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eafb0_0) == 172056, "");
struct s_1409eb150_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb150_33) == 136, "");
struct s_1409eb2f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[8];
            uint32_t f0x64_32;
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb2f0_0) == 112, "");
struct s_1409eb340_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb340_32) == 24, "");
struct s_1409eb340_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[21588];
            uint32_t f0x5454_32;
            uint8_t _pad_0x5458[4];
            uint32_t f0x545c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21588];
            uint64_t f0x5454_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409eb340_33) == 21600, "");
#define s_1409eb090_1 class_146661740
#define s_1409eb150_1 class_146661740
#define s_1409eb150_32 class_146661740

struct s_1409eafb0_0;
struct s_1401a0eb0_33;
#define s_1409eb090_1 class_146661740
struct class_146661740;
struct s_140068600_0;
#define s_1409eb150_1 class_146661740
struct class_146661740;
struct s_1409eb2f0_0;

extern uint32_t g_147649a3c;
extern uint64_t g_147649a40;
extern uint32_t g_147649a48;

void sub_1409eaf40(uint32_t a1);
void sub_1409eafb0(struct s_1409eafb0_0 *a1, uint64_t a2);
void sub_1409eaff0(struct s_1409eaff0_0 *a1, uint32_t a2);
void *sub_1409eb080(void *a1);
void sub_1409eb090(void *a1, struct s_1409eb090_1 *a2);
uint64_t sub_1409eb150(struct s_1409eb150_0 *a1, struct s_1409eb150_1 *a2, uint8_t a3);
void sub_1409eb250(uint32_t a1);
void sub_1409eb2f0(struct s_1409eb2f0_0 *a1, uint64_t a2);
void sub_1409eb340(void *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
