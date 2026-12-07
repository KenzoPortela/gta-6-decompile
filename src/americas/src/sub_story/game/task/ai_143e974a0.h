#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e99a80_0 s_1400016d0_33
#define s_143e97d50_0 s_1401807d0_0
#define s_143e987a0_0 s_1401807d0_0
#define s_143e975a0_0 s_1407a0e80_0
#define s_143e97e60_32 s_140d95680_0
#define s_143e97550_32 s_140081a30_32
#define s_143e97600_32 s_140108000_0
#define s_143e97920_32 s_1400fb700_33
#define s_143e97920_33 s_1400fb700_33
#define s_143e97920_34 s_1400fb700_33
#define s_143e97920_35 s_1400fb700_33
#define s_143e97e60_0 s_143e97de0_0
#define s_143e97e60_1 s_143e97de0_0
#define s_143e98290_32 s_1400fb700_33
#define s_143e98290_33 s_1400fb700_33
#define s_143e98290_34 s_1400fb700_33
#define s_143e98290_35 s_1400fb700_33
#define s_143e986c0_33 s_14000b830_32
#define s_143e986c0_34 s_1409956d0_32
#define s_143e98a50_32 s_1400fb700_33
#define s_143e98a50_33 s_1400fb700_33
#define s_143e98a50_34 s_1400fb700_33
#define s_143e98a50_35 s_1400fb700_33
#define s_143e98e80_32 s_1400095e0_32
#define s_143e98f10_33 s_14000b830_32
#define s_143e98f10_34 s_1409956d0_32
#define s_143e992d0_32 s_1400fb700_33
#define s_143e992d0_33 s_1400fb700_33
#define s_143e992d0_34 s_1400fb700_33
#define s_143e992d0_35 s_1400fb700_33
#define s_141e33a00_2 s_1401807d0_0
#define s_1420a0320_0 s_1400016d0_33
#define s_1407a0e80_0 s_14001b020_1

struct s_143e97de0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e97de0_0) == 16, "");
struct s_143e986c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e986c0_32) == 160, "");
struct s_143e98f10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e98f10_32) == 160, "");
#define s_143e99a80_32 class_146399310

struct s_1401807d0_0;
struct s_1400016d0_33;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_143e97de0_0;
struct s_143e97de0_0;
struct s_143e97de0_0;
struct s_1401807d0_0;
struct s_1400016d0_33;

int32_t sub_143e974a0(void *a1, void *a2, uint64_t a3, struct s_1420a0320_0 *a4, uint32_t a5, uint8_t a6);
uint64_t sub_143e97520(struct s_1420a0320_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_143e97550(struct s_1420a0320_0 *a1, uint32_t a2);
void sub_143e975a0(struct s_143e975a0_0 *a1, uint32_t a2);
uint64_t sub_143e97600(uint32_t a1, uint64_t a2, uint32_t a3);
uint64_t sub_143e97920(struct s_141e33a00_2 *a1);
uint64_t sub_143e97c50(struct s_141e33a00_2 *a1);
uint64_t sub_143e97d50(struct s_143e97d50_0 *a1);
struct s_143e97de0_0 *sub_143e97de0(struct s_143e97de0_0 *a1, struct s_143e97e60_1 *a2);
void sub_143e97e60(struct s_143e97e60_0 *a1, struct s_143e97e60_1 *a2);
uint64_t sub_143e97f80(uint8_t a1, uint32_t a2, uint8_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_143e98290(struct s_141e33a00_2 *a1);
uint64_t sub_143e985c0(struct s_141e33a00_2 *a1);
uint64_t sub_143e986c0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_143e987a0(struct s_143e987a0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_143e98a50(struct s_141e33a00_2 *a1);
uint64_t sub_143e98d80(struct s_141e33a00_2 *a1);
uint64_t sub_143e98e80(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_143e98f10(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_143e992d0(struct s_141e33a00_2 *a1);
uint64_t sub_143e99600(struct s_141e33a00_2 *a1);
uint64_t sub_143e99700(uint8_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6);
void sub_143e99a40(void *a1);
int8_t sub_143e99a60(uint32_t a1);
void sub_143e99a80(struct s_143e99a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
